// --- SENSOR PINS / SENSÖR PİNLERİ ---
const int trigPin = 5;    // Trigger pin: Sends sonic pulse | Tetikleyici pin: Ses dalgası gönderir
const int echoPin = 18;   // Echo pin: Receives reflected pulse | Yankı pini: Yansıyan dalgayı alır

// --- WARNING PINS / UYARI PİNLERİ ---
const int buzzerPin = 19; // Buzzer output | Sesli uyarı çıkışı
const int ledYesil = 21;  // Green LED: Safe distance | Yeşil LED: Güvenli mesafe
const int ledSari = 22;   // Yellow LED: Warning | Sarı LED: Uyarı
const int ledKirmizi = 23; // Red LED: Danger | Kırmızı LED: Tehlike

long sure;   // Variable for travel time of sound | Sesin gidiş-dönüş süresi değişkeni
int mesafe;  // Variable for calculated distance | Hesaplanan mesafe değişkeni

void setup() {
  Serial.begin(115200); // Start serial monitor at 115200 baud | Seri monitörü 115200 hızında başlat
  
  // Define pin modes | Pin modlarını tanımla
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledYesil, OUTPUT);
  pinMode(ledSari, OUTPUT);
  pinMode(ledKirmizi, OUTPUT);
  
  Serial.println("Sistem Baslatiliyor..."); // System Starting...
}

void loop() {
  // --- DISTANCE MEASUREMENT / MESAFE ÖLÇÜMÜ ---
  // Clear the trigPin | Trig pinini temizle
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Trigger the sensor for 10 microseconds | Sensörü 10 mikrosaniye boyunca tetikle
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Read the echo duration in microseconds | Yankı süresini mikrosaniye cinsinden oku
  sure = pulseIn(echoPin, HIGH);
  
  // Calculate distance: (Time * Speed of Sound) / 2 | Mesafeyi hesapla: (Süre * Ses Hızı) / 2
  mesafe = sure * 0.034 / 2;

  // Print to Serial Monitor for debugging | Hata ayıklama için Seri Monitöre yazdır
  Serial.print("Mesafe: ");
  Serial.print(mesafe);
  Serial.println(" cm");

  // --- LOGIC AND WARNING SYSTEM / MANTIK VE UYARI SİSTEMİ ---

  if (mesafe > 10 || mesafe == 0) { 
    // SAFE: Distance > 10cm or no reading | GÜVENLİ: Mesafe 10cm'den büyükse veya 0 ise
    digitalWrite(ledYesil, HIGH);
    digitalWrite(ledSari, LOW);
    digitalWrite(ledKirmizi, LOW);
    noTone(buzzerPin); // Silence the buzzer | Buzzer'ı sustur
  } 
  else if (mesafe <= 10 && mesafe > 5) { 
    // WARNING: Between 5-10cm | UYARI: 5 ile 10cm arası
    digitalWrite(ledYesil, LOW);
    digitalWrite(ledSari, HIGH);
    digitalWrite(ledKirmizi, LOW);
    
    // Intermittent beeping | Aralıklı bip sesi
    digitalWrite(buzzerPin, HIGH);
    delay(100); 
    digitalWrite(buzzerPin, LOW);
  } 
  else if (mesafe <= 5 && mesafe > 0) { 
    // DANGER: Below 5cm | TEHLİKE: 5cm'nin altı
    digitalWrite(ledYesil, LOW);
    digitalWrite(ledSari, LOW);
    digitalWrite(ledKirmizi, HIGH);
    tone(buzzerPin, 1000); // Continuous 1KHz sound | Sürekli 1KHz ses
  }

  delay(200); // Small delay between measurements | Ölçümler arası kısa bir bekleme
}
