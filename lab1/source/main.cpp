#define GLM_ENABLE_EXPERIMENTAL 
#define GLM_SWIZZLE
#include <iostream>
#include <glm/glm.hpp>
#include <glm/gtx/string_cast.hpp>

int main()
{
	//Q.1
	glm::vec3 p(1.0f, 4.0f, -5.0f);
	glm::vec3 v(5.0f, 1.0f, 4.0f);

	
	std::cout << glm::to_string(p + v) << std::endl;


	//Q.2
	glm::vec3 v1(1.0f, 0.0f, 0.0f);
	glm::vec3 v2(0.0f, 1.0f, 0.0f);

	std::cout << glm::to_string(v1 + v2) << std::endl;


	//Q.3
	glm::vec3 v3(0.0f, 1.0f, 0.0f);

	std::cout << glm::to_string(v3 * 2.0f) << std::endl;


	//Q.4
	glm::vec3 v4(8.0f, 2.0f, 5.0f);
	glm::vec3 v5(1.0f, -1.0f, 4.0f);

	std::cout << glm::to_string(v5 - v4) << std::endl;


	//Q.5
	glm::vec3 v6(1.0f, 3.0f, 4.0f);
	glm::vec3 v6_n = glm::normalize(v6);

	std::cout << glm::to_string(v6_n) << std::endl;


	//Q.6
	glm::vec3 v7(1.0f, -1.0f, 4.0f);
	glm::vec4 v8(v7, 0.0f);

	std::cout << glm::to_string(v8) << std::endl;
	return 0;
}