# Distance-Guard-ESP32
ESP32 ve HC-SR04 kullanarak LED/Buzzer uyarı sistemli mesafe ölçer./  Distance meter using ESP32 and HC-SR04 with LED/Buzzer alert system.

# ESP32 Distance Monitoring & Alert System 🛡️
## (ESP32 Mesafe İzleme ve Uyarı Sistemi)

This project uses an ESP32 microcontroller and an HC-SR04 ultrasonic sensor to measure distance and provide visual/audible warnings through LEDs and a Buzzer. It's a perfect foundation for parking sensors or security systems.

Bu proje, bir ESP32 mikrodenetleyici ve HC-SR04 ultrasonik sensör kullanarak mesafe ölçümü yapar; LED'ler ve Buzzer aracılığıyla görsel/işitsel uyarılar verir. Park sensörleri veya güvenlik sistemleri için harika bir temeldir.

---

## 🛠️ Components / Bileşenler
* **Microcontroller / Mikrodenetleyici:** ESP32 
* **Sensor / Sensör:** HC-SR04 Ultrasonic Sensor (Ultrasonik Sensör)
* **Indicators / Göstergeler:** 3x LEDs (Green, Yellow, Red / Yeşil, Sarı, Kırmızı)
* **Sound / Ses:** 1x Active/Passive Buzzer (Aktif veya Pasif Buzzer)
* **Cables / Kablolar:** Jumper Wires (Jumper Kablolar)

---

## 🚀 Features / Özellikler
- **Real-time Measurement:** Accurate distance sensing using ultrasonic waves.
  - **Gerçek Zamanlı Ölçüm:** Ultrasonik dalgalar kullanarak hassas mesafe algılama.
- **Visual Feedback:** Color-coded safety levels (Safe, Warning, Danger).
  - **Görsel Geri Bildirim:** Renk kodlu güvenlik seviyeleri (Güvenli, Uyarı, Tehlike).
- **Audible Alerts:** Frequency-based buzzer alerts that change with proximity.
  - **Sesli Uyarılar:** Yakınlığa göre değişen frekans tabanlı buzzer uyarıları.
- **Serial Monitoring:** Detailed distance logs at 115200 baud rate.
  - **Seri İzleme:** 115200 baud hızında detaylı mesafe günlükleri.

---

## 📈 Logic / Çalışma Mantığı
* **Distance > 10cm:** Green LED on, System Safe.
  - **Mesafe > 10cm:** Yeşil LED yanar, Sistem Güvenli.
* **5cm < Distance <= 10cm:** Yellow LED on, Intermittent Buzzer (Warning).
  - **5cm < Mesafe <= 10cm:** Sarı LED yanar, Aralıklı Buzzer sesi (Uyarı).
* **Distance <= 5cm:** Red LED on, Continuous Buzzer (Danger).
  - **Mesafe <= 5cm:** Kırmızı LED yanar, Sürekli Buzzer sesi (Tehlike).

---

## 💻 How to Use / Nasıl Kullanılır
1. Connect the components as shown in the pin table.
   - Bileşenleri pin tablosunda gösterildiği gibi bağlayın.
2. Open the code in **Arduino IDE**.
   - Kodu **Arduino IDE** üzerinde açın.
3. Install ESP32 boards if not already installed.
   - Eğer yüklü değilse, ESP32 kart kütüphanelerini kurun.
4. Upload the code and open the **Serial Monitor (115200 baud)**.
   - Kodu yükleyin ve **Seri Monitörü (115200 baud)** açın.

---

## 📄 License / Lisans
This project is open-source. Feel free to use and improve it!
Bu proje açık kaynaklıdır. Kullanmaktan ve geliştirmekten çekinmeyin!

<p align="center">
  <img width="280" alt="yesil" src="https://github.com/user-attachments/assets/649db99d-bc11-4255-a3b8-12dddf739cd1" />
  <img width="280" alt="sari" src="https://github.com/user-attachments/assets/abc4cdec-26b9-4486-b204-7fbe89ae064e" />
  <img width="280" alt="kirmizi" src="https://github.com/user-attachments/assets/bfb69c06-1fea-4b2c-bc7a-cb69a1e2e211" />
</p>



