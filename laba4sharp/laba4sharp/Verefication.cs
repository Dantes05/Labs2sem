using System;

using System.Collections.Generic;

using System.Linq;

using System.Text;

using System.Text.RegularExpressions;

using System.Threading.Tasks;



namespace Laba_4

{

    class Verefication

    {

        public static int InputInt(string query)

        {

            int element;

            Console.Write(query);

            bool result = int.TryParse(Console.ReadLine(), out element);

            if (!result)

            {

                while (!result)

                {

                    Console.WriteLine("Ошибка. Введите снова");

                    result = int.TryParse(Console.ReadLine(), out element);

                }

            }

            return element;

        }



        public static double InputDouble(string query)

        {

            double element;

            Console.WriteLine(query);

            bool result = double.TryParse(Console.ReadLine(), out element);



            if (!result)

            {

                while (!result)

                {

                    Console.WriteLine("Ошибка. Введите снова");

                    result = double.TryParse(Console.ReadLine(), out element);

                }

            }

            return element;

        }



        public static string InputString(string query)

        {

            Console.WriteLine(query);

            string str = Console.ReadLine();

            bool isInvalid = Regex.IsMatch(str, @"^[а-яА-Я]+$");

            while (!isInvalid)

            {

                Console.WriteLine("Ввод неверный, повторите ввод");

                str = Console.ReadLine();

                isInvalid = Regex.IsMatch(str, @"^[а-яА-Я]+$");

            }

            return str;

        }

    }

}