#ifndef TRIANGLETREE_H
#define TRIANGLETREE_H

#include "triangle.h"
#include <string>

extern const int KD_MAX_THREADS;

class Triangle;
class Collider;

class TriangleBox {
public:
	Vector3 minPos, maxPos;//包围盒于三个坐标轴的最小值

	TriangleBox();
	~TriangleBox() {}

	void Update(Triangle* tri);//给一个新加入的三角形，维护包围盒
	bool Cantain(Vector3 O);//判断一个点是否在包围盒中
	double CalnArea();//包围盒的表面积
	double Collide(Vector3 ray_O, Vector3 ray_V);
};

class TriangleNode {
public:
	Triangle** tris;
	int size, plane;
	double split;
	TriangleBox box;
	TriangleNode* leftNode;
	TriangleNode* rightNode;

	TriangleNode();
	~TriangleNode();
};

class TriangleTree {
	TriangleNode* root;

	void DeleteTree(TriangleNode* node);
	void SortTriangle(Triangle** tris, int l, int r, int coord, bool minCoord);
	void DivideNode(TriangleNode* node);
	Collider TravelTree(TriangleNode* node, Vector3 ray_O, Vector3 ray_V);

public:
	TriangleTree();
	~TriangleTree();

	TriangleNode* GetRoot() { return root; }
	void BuildTree();
	Collider Collide(Vector3 ray_O, Vector3 ray_V);
};

#endif
