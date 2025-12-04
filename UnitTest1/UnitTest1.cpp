#include "CppUnitTest.h"
#include "../AP_LR-11.3/functions.h"
#include <filesystem>
#include <string>

using namespace std;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Test_CreateFile)
		{
			string path = "test.txt";

			// викликаємо твою функцію
			CreateFile(path);

			// перевіряємо чи файл існує
			bool fileExists = std::filesystem::exists(path);

			Assert::IsTrue(fileExists);

			// чистимо після тесту
			if (fileExists)
				std::filesystem::remove(path);
		}
	};
}
