using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace harp
{
    internal class Program
    {
        static void Main(string[] args)
        {
            cicle cicle1 = new cicle(0, 0, 1);
            cicle cicle2 = new cicle(3, 5, 2);
            cicle cicle3 = new cicle();
            Console.WriteLine("| № | Центр | Радиус |   Длина  | Лежит ли в одной коорд.плоскости |");

            int i = 0;
            Console.WriteLine("| {0} | {1:f}|  {2:f}  |   {3,-5:f}  | {4,-32} |", i + 1, (cicle1.CenterX, cicle1.CenterY), cicle1.R, cicle1.L, cicle1.cicleInCoord(cicle1.CenterX, cicle1.CenterY, cicle1.R));
            Console.WriteLine("| {0} | {1:f}|  {2:f}  |   {3,-4:f}  | {4,-32} |", i + 2, (cicle2.CenterX, cicle2.CenterY), cicle2.R, cicle2.L, cicle2.cicleInCoord(cicle2.CenterX, cicle2.CenterY, cicle2.R));
            Console.WriteLine("| {0} | {1:f}|  {2:f}  |   {3,-5:f}  | {4,-32} |", i + 3, (cicle3.CenterX, cicle3.CenterY), cicle3.R, cicle3.L, cicle3.cicleInCoord(cicle3.CenterX, cicle3.CenterY, cicle3.R));

            bool rav = cicle.compareSquare(cicle1, cicle2);
            if (rav == true) Console.WriteLine("Площадь первой и второй окружности -  равны");
            else Console.WriteLine("Площадь первой и второй окружности -  разные");
            Console.WriteLine();

        }
    }
}