#ifndef POLYHEDRON_H
#define POLYHEDRON_H

#include "primitive.h"
#include "triangleTree.h"

class TriangleTree;

class Polyhedron : public Primitive {
	Vector3 O, size, angles;//三维模型中心的坐标 将原obj模型放缩的比率 将原obj模型旋转的角度
	Vector3* vertexN;//三维模型中的所有法向量
	std::pair<double, double>* pixel;//三维模型中的所有纹理点
	std::string meshFile;
	TriangleTree* tree;//用于组织三角面片的kd-tree

public:
	Polyhedron();
	~Polyhedron();

	Vector3 GetO() { return O; }
	Vector3 GetSize() { return size; }
	Vector3 GetAngles() { return angles; }
	void SetVertexN(Vector3* _vertexN) { vertexN = _vertexN; }
	Vector3& GetVertexN(int i) { return vertexN[i]; }
	TriangleTree* GetTree() { return tree; }
	void SetPixel(std::pair<double, double>* _pixel) { pixel = _pixel; }
	std::pair<double, double>& GetPixel(int i) { return pixel[i]; }
	void Input(std::string, std::stringstream&);
	void PreTreatment();
	Collider Collide(Vector3 ray_O, Vector3 ray_V);
};

#endif
