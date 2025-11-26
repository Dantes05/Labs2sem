namespace ConsoleApp1
{
    internal class Menu
    {
        public static void Start()
        {
            var function = new Function();
            var function2 = new Function { A = 1, B = 1 };
            var table = new Table("3 values for " + function2, " x ", " f(x) ", 15, 15);

            table.ShowHead();
            table.ShowContent(1, function2.GetValue(1));
            table.ShowContent(-1, function2.GetValue(-1));
            table.ShowContent(0.5, function2.GetValue(0.5));
            table.ShowLine();

            function.A = Methods.InputDouble("A");
            function.B = Methods.InputDouble("B");
            double xk;
            double dx;
            Function.InputArgumentRange(out double xn, out xk, out dx);
            function.FunctionTable(xn, xk, dx);

            Console.ReadKey();
        }
    }
}
