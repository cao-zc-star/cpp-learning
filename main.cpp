#include<iostream>

struct Model {
	int meshCount;
	Model() {
		meshCount = 1;
		std::cout << "Model created" << '\n';
	}
	~Model() {
		std::cout << "Model destroyed" << '\n';
	}
};

void addMesh(Model& model) {
	std::cout << "meshCount = " << ' ' << model.meshCount << '\n';
	model.meshCount = model.meshCount + 2;
}

void printModel(const Model& model) {
	std::cout <<"meshCount = " << ' ' << model.meshCount << '\n';
}

class Render {
public:
	const Model* model;
	Render(Model* a) {
		model = a;
	};
	void printMesh() {
		std::cout << "meshCount = " << ' ' << model->meshCount << '\n';
	}
};


int main() {
	Model model1;
	int i = 1;
	addMesh(model1);
	std::cout << "meshCount = " << ' ' << model1.meshCount << '\n';
	//std::cout << "meshCount = " << ' ' << addMesh(model1.meshCount) << '\n';
	printModel(model1);
	Render render1(&model1);
	render1.printMesh();

	const Model* p = nullptr;

	{
		Model model2;
		p = &model2;

		std::cout << "inside: " << p->meshCount << '\n';
	}

	// 到这里以后，思考：
	// 1. model2 还活着吗？ 没有
	// 2. p 还保存着地址吗？ 保存着
	// 3. 此时 p 是什么状态？ 悬空指针
	std::cout << p->meshCount << '\n';
	std::cout << "p = " << p << '\n';


	//Model model2;

	//Model& r = model1;
	//r.meshCount;

	//Model* p = &model1;
	//p->meshCount;
}