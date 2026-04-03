#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_3_6_oop/lab_3_6_oop.cpp" 
#include "../B.h"
#include "../B.cpp"
#include "../D1.h"
#include "../D1.cpp"
#include "../D2.h"
#include "../D2.cpp"
#include "../D3.h"
#include "../D3.cpp"
#include "../D4.h"
#include "../D4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace InheritanceTests
{
    TEST_CLASS(D4Tests)
    {
    public:

        TEST_METHOD(TestD4ConstructorAndMemoryLayout)
        {
            
            D4 testObj(10, 20, 30, 40, 50, 60);

            
            size_t expectedSize = 24;

            Assert::AreEqual(expectedSize,sizeof(testObj));

           
        }
    };
}