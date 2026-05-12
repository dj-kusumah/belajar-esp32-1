# belajar-esp32s3

Project PlatformIO untuk eksperimen dasar ESP32-S3 DevKitC-1 N16R8, fokus ke onboard RGB LED WS2812 di GPIO 48.

## Fitur

1. Inisialisasi board ESP32-S3 dengan Arduino framework.
2. Kontrol RGB LED onboard lewat library lokal `RgbLed`.
3. Logging serial lewat library lokal `Logger`.
4. Contoh animasi blink merah dan pergantian warna RGB.

## Struktur inti project

```text
belajar-esp32s3/
|- platformio.ini
|- lib/
|  |- Logger/
|  |- RgbLed/
|- src/
|  |- main.cpp
```

## Konfigurasi utama

Board yang dipakai:

1. `esp32-s3-devkitc-1`
2. Flash 16MB
3. PSRAM OPI aktif

Dependency utama:

1. `adafruit/Adafruit NeoPixel`

Serial monitor:

1. Baud rate `115200`

Catatan: `upload_port` dan `monitor_port` sengaja bisa dibiarkan tidak dikunci supaya PlatformIO auto-detect port board. Ini lebih aman kalau nomor COM sering berubah.

## Cara build dan upload

Jalankan dari folder project ini:

```powershell
pio run
pio run -t upload
pio device monitor
```

Atau dari VS Code, buka folder `belajar-esp32s3`, lalu pakai menu PlatformIO:

1. Build
2. Upload
3. Monitor

## Perilaku program saat ini

Program di `src/main.cpp` akan:

1. Menginisialisasi RGB LED onboard.
2. Menampilkan info board ke Serial Monitor.
3. Mengganti warna RGB LED setiap 1 detik.

Urutan warna saat ini:

`MERAH -> KUNING -> HIJAU -> CYAN -> BIRU -> MAGENTA -> PUTIH`

Kalau ingin mengganti ke mode blink merah lalu mati, tinggal aktifkan logic 2 warna di `src/main.cpp`.

## Troubleshooting singkat

1. Kalau upload gagal, pastikan board terdeteksi dan port serial tidak sedang dipakai.
2. Kalau Serial Monitor menampilkan karakter aneh, cek baud rate `115200`.
3. Kalau RGB LED tidak merespons, pastikan target board dan pin onboard yang dipakai memang sesuai.
