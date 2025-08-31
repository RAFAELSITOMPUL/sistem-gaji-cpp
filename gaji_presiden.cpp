#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Deklarasi variabel
    double gajiPokok, tunjanganDPR, tunjanganAnak, tunjanganIstri;
    double persentasePajak, pajakMasyarakat;
    int jumlahAnak;
    double totalTunjanganKeluarga, totalTunjanganDPR, totalPenerimaanBersih;
    
    cout << "=== APLIKASI PERHITUNGAN PAJAK DAN TUNJANGAN PRESIDEN ===" << endl;
    cout << "=========================================================" << endl;
    
    // Input data
    cout << "\n--- INPUT DATA ---" << endl;
    
    cout << "Masukkan gaji pokok Presiden (Rp): ";
    cin >> gajiPokok;
    
    cout << "Masukkan total tunjangan dari DPR (Rp): ";
    cin >> tunjanganDPR;
    
    cout << "Masukkan jumlah anak: ";
    cin >> jumlahAnak;
    
    cout << "Masukkan tunjangan per anak (Rp): ";
    cin >> tunjanganAnak;
    
    cout << "Masukkan tunjangan istri (Rp): ";
    cin >> tunjanganIstri;
    
    cout << "Masukkan persentase pajak masyarakat untuk Presiden (%): ";
    cin >> persentasePajak;
    
    // Perhitungan
    totalTunjanganKeluarga = (jumlahAnak * tunjanganAnak) + tunjanganIstri;
    totalTunjanganDPR = tunjanganDPR;
    pajakMasyarakat = (gajiPokok + totalTunjanganDPR + totalTunjanganKeluarga) * (persentasePajak / 100);
    totalPenerimaanBersih = gajiPokok + totalTunjanganDPR + totalTunjanganKeluarga - pajakMasyarakat;
    
    // Output hasil perhitungan
    cout << "\n=== HASIL PERHITUNGAN ===" << endl;
    cout << fixed << setprecision(2);
    
    cout << "1. Gaji Pokok Presiden                    : Rp " << gajiPokok << endl;
    cout << "2. Total Tunjangan dari DPR               : Rp " << totalTunjanganDPR << endl;
    cout << "3. Total Tunjangan Keluarga               : Rp " << totalTunjanganKeluarga << endl;
    cout << "   - Tunjangan Istri                      : Rp " << tunjanganIstri << endl;
    cout << "   - Tunjangan Anak (" << jumlahAnak << " anak)            : Rp " << (jumlahAnak * tunjanganAnak) << endl;
    cout << "4. Pajak Masyarakat (" << persentasePajak << "%)               : Rp " << pajakMasyarakat << endl;
    cout << "5. TOTAL PENERIMAAN BERSIH PRESIDEN       : Rp " << totalPenerimaanBersih << endl;
    
    cout << "\n=========================================================" << endl;
    cout << "Program selesai. Terima kasih!" << endl;
    
    return 0;
}
