#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11.2/Lab_11.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestStandardCase)
		{
			const char* inFile = "test_in_1.txt";
			const char* outFile = "test_out_1.txt";

			ofstream fout(inFile);
			fout << "small text";
			fout.close();

			ProcessFiles(inFile, outFile);

			ifstream fin(outFile);
			string result;
			getline(fin, result);
			fin.close();

			Assert::AreEqual(string("SMALL text"), result);

			remove(inFile);
			remove(outFile);
		}
	};
}
