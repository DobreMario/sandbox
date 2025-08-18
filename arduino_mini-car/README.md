# 🤖 Robotel Arduino cu L298N și Senzor Ultrasonic

Acest proiect reprezintă un **robot simplu controlat cu Arduino** care detectează obstacole folosind un **senzor ultrasonic HC-SR04** și controlează două **motoare Hobby Gearmotor DC** prin driverul **L298N**.

---

## 🔧 Componente folosite
- Arduino UNO 🟢  
- Driver motoare L298N ⚡  
- 2 Motoare Hobby Gearmotor DC ⚙️  
- Senzor ultrasonic HC-SR04 📡  
- Sursă de alimentare (baterii) 🔋  

---

## 🚀 Funcționalitate
- Robotul se deplasează **înainte** dacă nu există obstacole la mai puțin de 20 cm.  
- La detectarea unui obstacol, robotul:  
  1. **Se oprește**  
  2. **Merge înapoi** pentru scurt timp  
  3. **Virează spre dreapta** pentru a evita coliziunea 🔄  

💡 Proiectul este **încă funcțional și prezent în casa mea**. Codul și schema originale nu mai sunt disponibile, însă proiectul a fost adaptat după ce am trecut printr-un an de facultate. ⚙️✨  

---

## 📌 Observații
- Codul folosește **PWM pentru controlul vitezei motoarelor**.  
- Delay-urile pot fi ajustate pentru a schimba comportamentul robotului.  
- Ideal pentru începători care vor să învețe despre **Arduino, senzori ultrasonic și control motoare DC**.  

---

## 📂 Structură fișiere
- `code.ino` – codul principal Arduino  
- `README.md` – documentație proiect
- `schema.png` - schema principală Arduino

---
