#include "pch.h"
#include "CppUnitTest.h"

#define UNIT_TEST
#include "../lab12_8/lab12_8.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestPush)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            push(head, tail, "one");
            push(head, tail, "two");

            Assert::AreEqual(string("one"), head->word);
            Assert::AreEqual(string("two"), tail->word);

            clear(head);
        }

        TEST_METHOD(TestEvenPositions)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            push(head, tail, "one");
            push(head, tail, "two");
            push(head, tail, "three");
            push(head, tail, "four");

            int result = printEven(head);

            Assert::AreEqual(2, result);

            clear(head);
        }

        TEST_METHOD(TestOddReverse)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            push(head, tail, "one");
            push(head, tail, "two");
            push(head, tail, "three");
            push(head, tail, "four");
            push(head, tail, "five");

            int result = printOddReverse(tail);

            Assert::AreEqual(3, result);

            clear(head);
        }

        TEST_METHOD(TestSingleElement)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            push(head, tail, "hello");

            Assert::AreEqual(0, printEven(head));
            Assert::AreEqual(1, printOddReverse(tail));

            clear(head);
        }

        TEST_METHOD(TestEmptyList)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            Assert::AreEqual(0, printEven(head));
            Assert::AreEqual(0, printOddReverse(tail));
        }
    };
}