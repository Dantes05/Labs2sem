using System;



namespace Laba_4

{

    class Program

    {

        public static int InputLen(string query, int k)

        {

            int n = 0;

            while (n <= k)

            {

                n = Verefication.InputInt(": ");

            }

            return n;

        }

        static void Main(string[] args)

        {

            Console.WriteLine();

            Console.WriteLine("Ввод массива А: ");

            int a = InputLen("Введите размерность массива A: ", 0);

            var A = Arr.CreatArray(a);



            Console.WriteLine();

            Console.WriteLine("Ввод массива В: ");

            int b = InputLen("Введите размерность массива B: ", 3);

            var B = Arr.CreatArray(b);



            Console.WriteLine();

            Console.WriteLine("Вывод массива А: ");

            Arr.Output(A);



            Console.WriteLine();

            Console.WriteLine("Вывод массива B: ");

            Arr.Output(B);



            Console.WriteLine();

            Console.WriteLine("Максимальный элемент в массиве А: ");

            int maxIndA = A.FindMax();



            Console.WriteLine();

            Console.WriteLine("Максимальный элемент в массиве В в диапазоне: ");

            B.FindMax(3);



            Console.WriteLine();

            int scalar = Arr.ScalarProduct(A, B, a, b);

            Console.WriteLine($"Скалярное произведение массивов: {scalar}");



            Console.WriteLine();

            Console.WriteLine("Сравнение массивов: ");

            if (Arr.MoreOrLess(A, B))

            {

                Console.WriteLine("Массив А больше массива В ");



                int minB = B.FindMinInNeg();

                Console.WriteLine($"Минимальный отрицательный элемент в массиве В: {minB}");

                Arr.ReplacementInRange(maxIndA, minB, A);



            }

            else

            {

                Console.WriteLine("Массив А меньше или равен массиву В ");

            }



        }

    }

}