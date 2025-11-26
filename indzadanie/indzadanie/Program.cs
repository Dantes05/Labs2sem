using System;

class Program

{

    static void Main()

    {

        Console.Write("Введите количество строк матрицы: ");

        int rows = int.Parse(Console.ReadLine());



        Console.Write("Введите количество столбцов матрицы: ");

        int columns = int.Parse(Console.ReadLine());



        int[,] matrix = new int[rows, columns];





        for (int i = 0; i < rows; i++)

        {

            for (int j = 0; j < columns; j++)

            {

                Console.Write($"Введите элемент [{i}, {j}]: ");

                matrix[i, j] = int.Parse(Console.ReadLine());

            }

        }



        Console.Write("Введите значение k: ");

        int k = int.Parse(Console.ReadLine());

        int[] countPerColumn = new int[columns];

        int[] sumPerColumn = new int[columns];

        for (int j = 0; j < columns; j++)

        {

            for (int i = 0; i < rows; i++)

            {

                if (matrix[i, j] % k == 0)

                {

                    countPerColumn[j]++;

                    sumPerColumn[j] += matrix[i, j];

                }

            }

        }

        Console.WriteLine("Матрица:");

        for (int i = 0; i < rows; i++)

        {

            for (int j = 0; j < columns; j++)

            {

                Console.Write(matrix[i, j] + "\t");

            }

            Console.WriteLine();

        }

        Console.WriteLine("Результаты подсчета:");

        for (int j = 0; j < columns; j++)

        {

            Console.WriteLine($"Столбец {j + 1}: количество элементов, кратных {k} - {countPerColumn[j]}, сумма элементов - {sumPerColumn[j]}");

        }

    }

}
