# Bitácora de Ingeniería

---

## 25/02/2026 17:30

Actividad:
Conexión de sensores IR al Arduino Uno y prueba de lectura ADC.

Decisión técnica:
Se utilizaron los pines A0 y A1 para lectura analógica.

Resultado:
Se observaron valores entre 100 y 800 dependiendo de la superficie.

Siguiente acción:
Implementar envío por Serial.

---

## 25/02/2026 18:00

Actividad:
Implementación de envío Serial con millis().

Decisión técnica:
Se utilizó formato CSV para facilitar procesamiento.

Resultado:
Se reciben datos correctamente en el monitor serial.

Siguiente acción:
Conectar Node-RED.

---

## 25/02/2026 18:45

Actividad:
Configuración de nodo serial in en Node-RED.

Decisión técnica:
Baudrate 9600 para estabilidad.

Resultado:
Se reciben datos correctamente en debug.

Siguiente acción:
Crear gráficas.

---

## 25/02/2026 19:20

Actividad:
Implementación de gráficas en Dashboard.

Decisión técnica:
Ventana de 100 muestras para visualización fluida.

Resultado:
Dashboard actualiza en tiempo casi real.

Siguiente acción:
Agregar indicadores numéricos.

---

## 25/02/2026 20:00

Actividad:
Prueba de calibración con superficie blanca y negra.

Decisión técnica:
Definir umbral intermedio entre valores mínimos y máximos.

Resultado:
Se identifica claramente rango negro y blanco.

Siguiente acción:
Guardar parámetros de calibración.

---

## 26/02/2026 10:30

Actividad:
Generación de archivo CSV con más de 300 muestras.

Decisión técnica:
Registrar datos crudos sin filtrado.

Resultado:
Archivo U1A6_sample.csv contiene más de 300 filas.

Siguiente acción:
Documentar pipeline y versionar repositorio.