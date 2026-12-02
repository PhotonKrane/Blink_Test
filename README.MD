# Blink Test

Projeto simples para voltar ao ramo de sistemas embarcados com PlatformIO para a placa **Wemos D1 Uno32**, utilizando PlatformIO e Arduino Framework.

O LED integrado da placa, conectado ao pino **GPIO 2**, alterna entre ligado e desligado a cada 1 segundo.

## Funcionamento

O programa usa `millis()` ao invés de `delay` para controlar o tempo sem bloquear a execução do `loop()`. Essa função retorna há quanto tempo o microcontrolador está ligado, em milissegundos.

Os valores retornados por `millis()` são armazenados em variáveis do tipo `unsigned long`. Esse tipo guarda números inteiros sem sinal e é adequado ao intervalo de tempo fornecido pela função.

```c++
unsigned long tempoAnterior = 0;
const unsigned long intervalo = 1000;

void loop() {
  unsigned long tempoAtual = millis();

  if (tempoAtual - tempoAnterior >= intervalo) {
    tempoAnterior = tempoAtual;
    // Executa a ação desejada
  }
}
```

Como `millis()` retorna um valor que volta a zero após atingir o limite do `unsigned long`, a comparação por subtração (`tempoAtual - tempoAnterior`) continua funcionando mesmo nesse reinício.

## Requisitos

- [Visual Studio Code](https://code.visualstudio.com/)
- Extensão PlatformIO IDE
- Placa Wemos D1 Uno32
- Cabo USB

- Baixe o PlatformIO para usar os comandos:
```bash
pip install -U platformio
```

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
