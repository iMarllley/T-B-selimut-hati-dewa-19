
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// Ukuran OLED
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// Inisialisasi OLED
static const unsigned char PROGMEM noteSymbol[] = {
  0b00011000,
    0b00011000,
      0b00011000,
        0b00011000,
          0b11011000,
            0b11111000,
              0b01110000,
                0b00100000
                };

                Adafruit_SSD1306 display(128, 64, &Wire, -1);
                Adafruit_SSD1306 display2(128, 64, &Wire, -1);

                // Faktor penyesuaian durasi lagu 04:38
                const float TIME_FACTOR = 3.01518;

                // Gambar dua kucing
                const char carFrame1[] PROGMEM =
                "   Tenon & Beyonz\n"
                "   /\\_/\\   /\\_/\\\n"
                "  ( o.o ) ( o.o )\n"
                "   > ^ <   > ^ <\n"
                "    <3       <3";

                const char carFrame2[] PROGMEM =
                "   Tenon & Beyonz\n"
                "   /\\_/\\   /\\_/\\\n"
                "  ( ^.^ ) ( ^.^ )\n"
                "   > u <   > u <\n"
                "    <3       <3";

                // Fungsi menampilkan lirik
                void showLyric(const char* lyric, int waktu) {
                  display.clearDisplay();
                    display.setTextSize(1);
                      display.setTextColor(SSD1306_WHITE);
                        display.setCursor(0, 16);
                          display.println(lyric);
                            display.display();

                              // Jeda sudah disesuaikan dengan durasi lagu
                                delay((unsigned long)(waktu * TIME_FACTOR));
                                }

                                void setup() {
                                  Serial.begin(115200);

                                    // Mulai OLED
                                      display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
                                        display2.begin(SSD1306_SWITCHCAPVCC, 0x3D);

                                          display.clearDisplay();
                                            display.setTextSize(1);
                                              display.setTextColor(SSD1306_WHITE);
                                                display.setCursor(0, 0);

                                                  display2.clearDisplay();
                                                    display2.setTextSize(1);
                                                      display2.setTextColor(SSD1306_WHITE);
                                                        display2.setCursor(0, 0);

                                                          // Tampilan dua kucing
                                                            display2.println(carFrame1);
                                                              display2.display();

                                                                // Lirik Selimut Hati - Dewa 19

                                                                  showLyric("Aku 'kan menjadi malam-malammu", 3000);

                                                                    showLyric("'Kan menjadi mimpi-mimpimu", 2800);

                                                                      showLyric("Dan selimuti hatimu", 2500);

                                                                        showLyric("Yang beku", 2000);

                                                                          showLyric("Aku 'kan menjadi bintang-bintangmu", 3200);

                                                                            showLyric("'Kan s'lalu menyinarimu", 2800);

                                                                              showLyric("Dan menghapus rasa rindumu", 2800);

                                                                                showLyric("Yang pilu", 2000);

                                                                                  showLyric("Aku bisa (hu-uh-uh)", 2500);

                                                                                    showLyric("Untuk menjadi apa yang kau minta (hu-uh-uh)", 3500);

                                                                                      showLyric("Untuk menjadi apa yang kau impikan (hu-uh-uh)", 3500);

                                                                                        showLyric("Tapi ku tak bisa menjadi dirinya (ha-ya-ya, hu-uh-uh)", 4000);

                                                                                          showLyric("Aku 'kan menjadi embun pagimu", 3000);

                                                                                            showLyric("Yang 'kan menyejukkan jiwamu", 3000);

                                                                                              showLyric("Dan 'kan membasuh hatimu", 2800);

                                                                                                showLyric("Yang layu", 2000);

                                                                                                  showLyric("Aku bisa (hu-uh-uh)", 2500);

                                                                                                    showLyric("Untuk menjadi apa yang kau minta (hu-uh-uh)", 3500);

                                                                                                      showLyric("Untuk menjadi apa yang kau impikan (hu-uh-uh)", 3500);

                                                                                                        showLyric("Tapi ku tak bisa menjadi dirinya (ha-ya-ya, hu-uh-uh)", 4000);

                                                                                                          showLyric("Tinggalkan sejenak lalumu", 2800);

                                                                                                            showLyric("Beri sedikit waktu", 2500);

                                                                                                              showLyric("Kepadaku 'tuk meyakinkanmu", 3000);

                                                                                                                showLyric("Ha-ah, hu-uh-uh", 2500);

                                                                                                                  showLyric("Aku 'kan menjadi malam-malammu", 3000);

                                                                                                                    showLyric("'Kan menjadi mimpi-mimpimu (ha-ah, ha-ah-ah)", 3500);

                                                                                                                      showLyric("Dan selimuti hatimu (hatimu)", 3000);

                                                                                                                        showLyric("Selimuti hatimu (selimuti, selimuti)", 3500);

                                                                                                                          showLyric("Selimuti hatimu (hatimu)", 3000);

                                                                                                                            showLyric("Selimuti hatimu (hu-uh, hu-uh)", 3000);

                                                                                                                              showLyric("Selimuti hatimu (selimuti, selimuti)", 3500);

                                                                                                                                showLyric("Selimuti hatimu (hu-uh-uh)", 3000);

                                                                                                                                  showLyric("Selimuti hatimu", 3000);

                                                                                                                                    showLyric("Selimuti hatimu", 3500);


                                                                                                                                      // Tampilan akhir romantis
                                                                                                                                        display.clearDisplay();

                                                                                                                                          display.setCursor(15, 10);
                                                                                                                                            display.println("<3 <3 <3");

                                                                                                                                              display.setCursor(10, 25);
                                                                                                                                                display.println("I Love U Kak Tenon");

                                                                                                                                                  display.setCursor(10, 40);
                                                                                                                                                    display.println("dari Adikk Beyonz");

                                                                                                                                                      display.setCursor(45, 54);
                                                                                                                                                        display.println("<3");

                                                                                                                                                          display.display();

                                                                                                                                                            // OLED kedua menampilkan kucing romantis
                                                                                                                                                              display2.clearDisplay();
                                                                                                                                                                display2.setCursor(0, 0);
                                                                                                                                                                  display2.println(carFrame2);
                                                                                                                                                                    display2.display();
                                                                                                                                                                    }

                                                                                                                                                                    void loop() {

                                                                                                                                                                    }
                                                                                                                                                                    