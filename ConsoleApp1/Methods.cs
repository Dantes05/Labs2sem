namespace ConsoleApp1
{
    internal static class Methods
    {
        public static double InputDouble(string varName)
        {
            Console.Write(varName + ":");
            return Convert.ToDouble(Console.ReadLine());
        }
    }
}
