using System;

using System.Collections.Generic;

using System.Linq;

using System.Text;

using System.Threading.Tasks;



namespace Laba_4

{

    class Arr

    {

        private int[] arr;

        public int arrLen

        {

            get

            {

                return arr.Length;

            }

        }

        public int this[int index]

        {

            get

            {

                return arr[index];

            }

            set

            {

                arr[index] = value;

            }

        }

        public Arr() { }

        public Arr(int[] array)

        {

            arr = array;

        }

        public static void Output(Arr array)

        {

            for (int i = 0; i < array.arrLen; i++)

            {

                Console.Write(array[i] + " ");

            }

            Console.WriteLine();

        }



        public static Arr CreatArray(int n)

        {

            int[] arr = new int[n];

            Console.WriteLine("Введите элементы в массив: ");



            for (int i = 0; i < n; i++)

            {

                arr[i] = Verefication.InputInt("");

            }



            return new Arr(arr);

        }

        public int FindMax()

        {

            int max = arr[0];

            int ind = 0;

            for (int i = 0; i < arr.Length; i++)

            {

                if (max < arr[i])

                {

                    max = arr[i];

                    ind = i;

                }

            }

            Console.WriteLine($"{max}");

            return ind;

        }

        public void FindMax(int a)

        {



            int b = 0;

            while (b <= 3 || b > arr.Length)

            {

                b = Verefication.InputInt("");

            }

            int max = arr[0];

            for (int i = a; i < b; i++)

            {

                if (max < arr[i])

                {

                    max = arr[i];

                }

            }

            Console.WriteLine($"Диапазон [{a};{b}]: {max}");

        }

        public int FindMinInNeg()

        {

            int min = 0;

            for (int i = 0; i < arr.Length; i++)

            {

                if (min > arr[i] && arr[i] < 0)

                {

                    min = arr[i];

                }

            }

            Console.WriteLine($"{min}");

            return min;

        }

        public static int ScalarProduct(Arr a, Arr b, int sizeA, int sizeB)

        {

            int result = 0;

            int size = sizeB;

            if (a.arrLen < b.arrLen)

            {

                size = sizeA;

            }

            for (int idx = 0; idx < size; ++idx)

            {

                result += a[idx] * b[idx];

            }

            return result;

        }

        public static bool MoreOrLess(Arr a, Arr b)

        {

            if (a.arrLen > b.arrLen)

            {

                return true;

            }

            else if (a.arrLen == b.arrLen)

            {

                if (PosElInArr(a) > PosElInArr(b))

                {

                    return true;

                }

                else

                {

                    return false;

                }

            }

            else

            {

                return false;

            }

        }

        public static int PosElInArr(Arr a)

        {

            int count = 0;

            for (int i = 0; i < a.arrLen; i++)

            {

                if (a[i] > 0)

                {

                    count++;

                }

            }

            return count;

        }

        public static void ReplacementInRange(int maxA, int minB, Arr a)

        {

            for (int i = maxA; i < a.arrLen; i++)

            {

                a[i] = minB;

            }

            Output(a);

        }

    }

}