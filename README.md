# U1A6 – Pipeline y Trazabilidad

## Descripción
Este proyecto implementa un pipeline de adquisición de datos utilizando dos sensores IR reflectivos conectados a un Arduino Uno.  
Los datos se transmiten por comunicación Serial hacia la PC y se visualizan en tiempo casi real mediante Node-RED Dashboard.

Pipeline completo:
Sensor → ADC Arduino → Telemetría Serial → PC → Node-RED → Dashboard → Calibración

---

## Ejecución del sistema

1. Conectar Arduino Uno por USB.
2. Cargar el sketch ubicado en /code.
3. Verificar baudrate 9600.
4. Abrir Node-RED.
5. Importar el flujo desde /code/node_red_flow.json.
6. Configurar puerto COM correspondiente.
7. Ejecutar el flujo.
8. Abrir Dashboard.
9. Verificar actualización en tiempo real.

---

## Parámetros principales

- Frecuencia de muestreo: 5 Hz (delay 200 ms)
- Resolución ADC: 10 bits (0–1023)
- Formato de datos: millis,s1,s2
- Ventana gráfica: ≥ 100 muestras

---

## Estructura del repositorio

/code → Código Arduino y flujo Node-RED  
/data/raw → Datos crudos CSV (≥300 muestras)  
/data/processed → Parámetros de calibración  
/docs → Evidencias (capturas)  