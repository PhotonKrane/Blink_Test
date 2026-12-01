# Blink Test

Projeto simples para voltar ao ramo de sistemas embarcados com PlatformIO para a placa **Wemos D1 Uno32**, utilizando PlatformIO e Arduino Framework.

O LED integrado da placa, conectado ao pino **GPIO 2**, alterna entre ligado e desligado a cada 1 segundo.

## Requisitos

- [Visual Studio Code](https://code.visualstudio.com/)
- Extensão PlatformIO IDE
- Placa Wemos D1 Uno32
- Cabo USB

## Como executar

1. Abra o projeto no Visual Studio Code.
2. Conecte a placa ao computador.
3. Execute a compilação e o upload pelo PlatformIO.

Também é possível usar o terminal:

```bash
pio run --target upload
```

## Configuração

A configuração está definida em `platformio.ini`:

- Plataforma: Espressif32
- Placa: Wemos D1 Uno32
- Framework: Arduino
- Pino do LED: GPIO 2