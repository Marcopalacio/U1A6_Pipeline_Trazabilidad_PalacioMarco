# Metadatos del Pipeline

## Sensor / Módulo
Modelo: TCRT5000 (sensor IR reflectivo)  
Cantidad: 2 sensores  
Tipo de señal: Analógica  

## Conversión
ADC Arduino Uno  
Resolución: 10 bits  
Rango digital: 0 – 1023  
Rango de voltaje: 0 – 5 V  

## Frecuencia de muestreo
5 Hz (delay 200 ms)

## Canal de telemetría
USB Serial  
Baudrate: 9600  

Formato del mensaje (CSV):
millis,s1,s2

Ejemplo:
1020,540,512

## Plataforma
Microcontrolador: Arduino Uno  
PC: Windows 10  

## Herramienta de Dashboard
Node-RED Dashboard  

Nodos utilizados:
- serial in
- function
- chart
- gauge
- debug