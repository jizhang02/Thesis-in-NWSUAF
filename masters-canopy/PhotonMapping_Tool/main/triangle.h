#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "polyhedron.h"

class Polyhedron;
class Collider;

class Triangle : public Primitive {
	Polyhedron* parent;//所属的三维模型（如果为NULL则三角形单独存在）
	Vector3 N, pos[3];//三角形的三个点
	int vertex[3], textureVertex[3], normalVectorID[3];
	int mainCoord;//主轴（三角形投影在coord平面上时面积较大）
	double nu, nv, nd, bnu, bnv, cnu, cnv;//重心坐标相关变量，需要预处理，用于快速求交

	Vector3 CalnBump(Vector3 N, Vector3 C);

public:
	Triangle();
	~Triangle() {}

	void Input(std::string, std::stringstream&);
	void PreTreatment();
	Collider Collide(Vector3 ray_O, Vector3 ray_V);
	Color GetTexture(Vector3 C);
	void SetParent(Polyhedron* _parent) { parent = _parent; }
	Vector3& GetPos(int i) { return pos[i]; }
	int& GetVertex(int i) { return vertex[i]; }
	int& GetTextureVertex(int i) { return textureVertex[i]; }
	int& GetNormalVectorID(int i) { return normalVectorID[i]; }
	Vector3& GetN() { return N; }
	double GetMinCoord(int coord);
	double GetMaxCoord(int coord);
};

#endif
