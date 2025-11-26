using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace harp
{
    internal class cicle
    {
        private float centerX;
        private float centerY;
        private float r;
        public cicle()
        {
            centerX = 1;
            centerY = 1;
            r = 1;
        }
        public cicle(float centerX1, float centerY1, float R1)
        {
            this.centerX = centerX1;
            this.centerY = centerY1;
            this.r = R1;
            if (R1 > 0)
            {
                this.r = R1;
            }
            else
            {
                Console.WriteLine("Ошибка ввода. Неверное значение");
                bool itNotOk = false;
                while (itNotOk)
                {
                    Console.WriteLine("Введите радиус окружности:");
                    R1 = float.Parse(Console.ReadLine());
                    if (R > 0)
                    {
                        itNotOk = true;
                    }
                }

            }
        }
        public float CenterX
        {
            get
            {
                return this.centerX;
            }
        }
        public float CenterY
        {
            get
            {
                return this.centerY;
            }
        }
        public float R
        {
            get
            {
                return this.r;
            }
        }
        public float L
        {
            get
            {
                return 2 * (float)Math.PI * this.r;
            }
        }
        public bool cicleInCoord(float x, float y, float r)
        {
            if ((float)Math.Abs(x) - r >= 0 & (float)Math.Abs(y) - r >= 0)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        public float RadiusUp(float z)
        {
            this.r += z;
            return this.r;
        }
        public static bool compareSquare(cicle c1, cicle c2)
        {
            float s1 = (float)Math.PI * (float)Math.Pow(c1.R, 2);
            float s2 = (float)Math.PI * (float)Math.Pow(c2.R, 2);
            if (s1 == s2)
            {
                return true;
            }
            else
            {
                return false;
            }

        }

    }

}