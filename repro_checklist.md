# Checklist de Reproducibilidad

## Orden de ejecución

1. Conectar Arduino Uno.
2. Cargar sketch desde /code.
3. Configurar baudrate 9600.
4. Abrir Node-RED.
5. Importar flujo.
6. Configurar puerto COM.
7. Ejecutar flujo.
8. Abrir Dashboard.

---

## Parámetros de ejecución

- Frecuencia: 5 Hz
- Puerto Serial: COM correspondiente
- Ventana gráfica: ≥100 muestras
- Formato: millis,s1,s2

---

## Qué se debe observar

- La gráfica se actualiza cada 0.2 segundos.
- Se reciben más de 300 muestras.
- Los valores cambian al colocar blanco o negro bajo el sensor.
- Se muestran valores actuales de cada sensor.

---

## Verificación rápida

✔ Mover el sensor cambia la lectura  
✔ El CSV contiene ≥300 filas  
✔ Dashboard muestra conteo creciente  