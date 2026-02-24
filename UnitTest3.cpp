#include "CppUnitTest.h"
#include "../lab.1.3/VectorN.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
	TEST_CLASS(UnitTest3)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			VectorN v;
			bool result = v.Init(3); 

			Assert::IsTrue(result);
			Assert::AreEqual(3, v.getN());
		}

		TEST_METHOD(TestVectorAddition)
		{
			VectorN v1, v2;
			v1.Init(2);
			v1.setElement(0, 1.0);
			v1.setElement(1, 2.0);

			v2.Init(2);
			v2.setElement(0, 3.0);
			v2.setElement(1, 4.0);

			VectorN vSum = VectorN::Add(v1, v2);

			Assert::AreEqual(4.0, vSum.getElement(0));
			Assert::AreEqual(6.0, vSum.getElement(1));

			v1.Free(); v2.Free(); vSum.Free();
		}

		TEST_METHOD(TestScalarProduct)
		{
			VectorN v1, v2;
			v1.Init(2);
			v1.setElement(0, 2.0);
			v1.setElement(1, 3.0);

			v2.Init(2);
			v2.setElement(0, 4.0);
			v2.setElement(1, 5.0);

			double product = VectorN::ScalarProduct(v1, v2);

			Assert::AreEqual(23.0, product);

			v1.Free(); v2.Free();
		}
	};
}
