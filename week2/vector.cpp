#include<iostream>
#include<vector>
struct Vec3 {
    float x, y, z;
    Vec3() {}

    Vec3(float x1, float y1, float z1) {
        x = x1;
        y = y1;
        z = z1;
    }

    Vec3 operator-(Vec3 u) {
        return Vec3(x - u.x, y - u.y, z - u.z);
    }

    float operator*(Vec3 u) {
        return x * u.x + y * u.y + z * u.z;
    }
};

// classÄ¬ÈÏprivate
class Sphere {
public:
    Vec3 center;
    float radius;

    Sphere(Vec3 c, float r) {
        center = c;
        radius = r;
    }
};

int main() {
	//std::vector<int> v1{ 10, 3, 20 };
	std::vector<int> v1;
	for (int a = 0; a < 20; a++) {
		v1.push_back(a);
	}
	std::cout << v1.size() << ' ' << v1[1] << ' ' << v1[0] << '\n';
	for (auto i : v1) {
		std::cout << i << ' ';
	}
	std::cout << '\n';
	for (auto& i : v1) {
		i *= i;
		std::cout << i << ' ';
	}
    std::cout << '\n';

    std::vector<Sphere> sphere1;
    Vec3 c1(0.f, 0.f, 0.f);
    Vec3 c2(1.f, 2.f, 3.f);
    float r1 = 2.f;
    float r2 = 5.f;
    sphere1 = { Sphere(c1, r1),Sphere(c2,r2) };
    for (auto &i : sphere1) {
        std::cout << i.radius << ' ';
    }
}