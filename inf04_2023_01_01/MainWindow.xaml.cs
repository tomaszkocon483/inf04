using System.Text;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Data;
using System.Windows.Documents;
using System.Windows.Input;
using System.Windows.Media;
using System.Windows.Media.Imaging;
using System.Windows.Navigation;
using System.Windows.Shapes;

namespace WpfApp23
{
    /// <summary>
    /// Interaction logic for MainWindow.xaml
    /// </summary>
    public partial class MainWindow : Window
    {
        string haslo;
        public MainWindow()
        {
            InitializeComponent();
        }

        private void Button_Click(object sender, RoutedEventArgs e)
        {
            haslo = "";
            int ilosc_znakow = int.Parse(dlugosc.Text.ToString());
            string pula = "";
            string male_litery = "qwertyuiopasdfghjklzxcvbnm";
            string cyfry = "0123456789";
            string znaki_specjalne = "!@#$%^&*()_+-=";
            if (malewielkie_opcja.IsChecked == true)
            {
                pula += male_litery;
            }
            if (cyfry_opcja.IsChecked == true) {
                pula += cyfry;
            }
            if (znakispecjalne_opcja.IsChecked == true) {
                pula += znaki_specjalne;
            }
            for (int i = 0; i < ilosc_znakow; i++) { 
                Random rnd = new Random();
                int liczba = rnd.Next(0, pula.Length);
                haslo += pula[liczba];
            }
            MessageBox.Show(haslo);
        }

        private void Button_Click_1(object sender, RoutedEventArgs e)
        {
            string imie = imie_pracownika.Text;
            string nazwisko = nazwisko_pracownik.Text;
            string stanowisko = stanowisko_pracownika.Text;
            MessageBox.Show("Dane pracownika: " + imie + " " + nazwisko + " " + stanowisko + " Hasło: " + haslo);
        }
    }
}