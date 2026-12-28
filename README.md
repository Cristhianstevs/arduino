# 🔌 Saga Arduino — do zero à prática

Este repositório registra minha jornada de aprendizado com Arduino e eletrônica, começando do zero. O objetivo é conhecer os componentes, entender como eles funcionam e construir projetos cada vez mais interessantes.

Quero aprender a criar meus próprios projetos, e não apenas copiar códigos e encaixar fios. A ideia é compartilhar o que aprendo, com explicações simples, exemplos do cotidiano, testes reais e projetos práticos que qualquer iniciante possa acompanhar.

## Sumário

- [Inventário do kit](#1-inventário-do-kit)
- [Conhecendo os componentes](#2-conhecendo-os-componentes)
- [Primeiros testes](#3-primeiros-testes)
- [Roteiro de aprendizado](#4-roteiro-de-aprendizado)
- [Cuidados de bancada](#5-cuidados-de-bancada)
- [Referências](#6-referências)

---

## 1. Inventário do kit

O kit possui **244 peças e conjuntos**, considerando as quantidades conferidas. Acessórios que fazem parte de um mesmo conjunto, como os braços do servo, não foram contados separadamente.

**Legenda:** <input type="checkbox" checked/> = peça catalogada e quantidade conferida. A marca indica a conferência do inventário; não significa que todos os componentes foram testados ou que todas as especificações de fábrica são conhecidas. Para peças sem inscrição, registrei as características observadas e, quando disponíveis, as medições.

### 1.1. Placas e alimentação

| Componente            |  Qtd. | Modelo / informações técnicas                                       |            Conferido            |
| --------------------- | ----: | ------------------------------------------------------------------- | :-----------------------------: |
| Arduino Uno           |     1 | Placa compatível UNO R3; Atmel ATmega328P; interface USB ATmega16U2 | <input type="checkbox" checked> |
| Protoboard grande     |     1 | 830 pontos: 630 centrais e 200 de alimentação; 16,5 × 5,5 cm        | <input type="checkbox" checked> |
| Prototype Shield      |     1 | Para UNO; com mini protoboard                                       | <input type="checkbox" checked> |
| Módulo de alimentação |     1 | HW-131; saídas selecionáveis de 3,3 V e 5 V                         | <input type="checkbox" checked> |
| Conector de bateria   |     1 | 9 V; plugue DC; bateria não inclusa                                 | <input type="checkbox" checked> |
| Cabo USB              |     1 | USB-A para USB-B                                                    | <input type="checkbox" checked> |
| **Subtotal**          | **6** |                                                                     |                                 |

### 1.2. LEDs

| Componente   |   Qtd. | Modelo / informações técnicas                              |            Conferido            |
| ------------ | -----: | ---------------------------------------------------------- | :-----------------------------: |
| LED verde    |      5 | 2 terminais                                                | <input type="checkbox" checked> |
| LED azul     |      5 | 2 terminais                                                | <input type="checkbox" checked> |
| LED vermelho |      5 | 2 terminais                                                | <input type="checkbox" checked> |
| LED amarelo  |      5 | 2 terminais                                                | <input type="checkbox" checked> |
| LED branco   |      5 | 2 terminais (corpo transparente)                           | <input type="checkbox" checked> |
| LED RGB      |      1 | 4 terminais; cátodo comum; pinagem observada: R, GND, G, B | <input type="checkbox" checked> |
| **Subtotal** | **26** |                                                            |                                 |

### 1.3. Resistores

| Componente    |    Qtd. | Resistência |            Conferido            |
| ------------- | ------: | ----------: | :-----------------------------: |
| Resistor 100R |      10 |       100 Ω | <input type="checkbox" checked> |
| Resistor 220R |      10 |       220 Ω | <input type="checkbox" checked> |
| Resistor 330R |      10 |       330 Ω | <input type="checkbox" checked> |
| Resistor 1K   |      10 |     1.000 Ω | <input type="checkbox" checked> |
| Resistor 2K   |      10 |     2.000 Ω | <input type="checkbox" checked> |
| Resistor 5K1  |      10 |     5.100 Ω | <input type="checkbox" checked> |
| Resistor 10K  |      10 |    10.000 Ω | <input type="checkbox" checked> |
| Resistor 47K  |      10 |    47.000 Ω | <input type="checkbox" checked> |
| Resistor 100K |      10 |   100.000 Ω | <input type="checkbox" checked> |
| Resistor 1M   |      10 | 1.000.000 Ω | <input type="checkbox" checked> |
| **Subtotal**  | **100** |             |                                 |

### 1.4. Componentes eletrônicos

| Componente                    |   Qtd. | Modelo / informações técnicas                                |            Conferido            |
| ----------------------------- | -----: | ------------------------------------------------------------ | :-----------------------------: |
| Botão tátil (push button)     |      5 | 4 terminais                                                  | <input type="checkbox" checked> |
| Potenciômetro                 |      1 | B10K; 10 kΩ; com porca e arruela                             | <input type="checkbox" checked> |
| Buzzer ativo                  |      1 | TMB12A05; tensão nominal de 5 V                              | <input type="checkbox" checked> |
| Buzzer passivo                |      1 | 15 Ω medidos nos dois sentidos; tensão nominal não informada | <input type="checkbox" checked> |
| Diodo                         |      2 | 1N4007 MIC                                                   | <input type="checkbox" checked> |
| Transistor NPN                |      1 | S8050 D 331                                                  | <input type="checkbox" checked> |
| Transistor PNP                |      1 | S8550 D 331                                                  | <input type="checkbox" checked> |
| Circuito integrado L293D      |      1 | L293D; 16 pinos                                              | <input type="checkbox" checked> |
| Circuito integrado SN74HC595N |      1 | SN74HC595N; 16 pinos; registrador de deslocamento de 8 bits  | <input type="checkbox" checked> |
| Relé                          |      1 | Songle SRD-05VDC-SL-C; bobina de 5 V; componente avulso      | <input type="checkbox" checked> |
| **Subtotal**                  | **15** |                                                              |                                 |

### 1.5. Sensores

| Componente                      |   Qtd. | Modelo / informações técnicas                                                         |            Conferido            |
| ------------------------------- | -----: | ------------------------------------------------------------------------------------- | :-----------------------------: |
| LDR                             |      4 | Fotoresistor; cabeça 5 × 4 × 2 mm; pernas de 2,8 cm; sem inscrição                    | <input type="checkbox" checked> |
| Termistor NTC                   |      1 | Diâmetro 2 mm; pernas de 2,7 cm; 7,5 kΩ medidos à temperatura ambiente; sem inscrição | <input type="checkbox" checked> |
| Sensor de inclinação            |      1 | SW-520D; 2 terminais                                                                  | <input type="checkbox" checked> |
| Sensor ultrassônico             |      1 | HC-SR04                                                                               | <input type="checkbox" checked> |
| Sensor de temperatura e umidade |      1 | DHT11                                                                                 | <input type="checkbox" checked> |
| Sensor de som                   |      1 | Módulo com LM393; pinos A0, G, + e D0; tipo KY-038                                    | <input type="checkbox" checked> |
| Sensor de nível de água         |      1 | Módulo com trilhas expostas                                                           | <input type="checkbox" checked> |
| Receptor infravermelho          |      1 | Módulo com receptor marcado 1838; 3 pinos                                             | <input type="checkbox" checked> |
| **Subtotal**                    | **11** |                                                                                       |                                 |

### 1.6. Telas e controles

| Componente                    |  Qtd. | Modelo / informações técnicas                                             |            Conferido            |
| ----------------------------- | ----: | ------------------------------------------------------------------------- | :-----------------------------: |
| Display LCD                   |     1 | 1602A V2.0; 16 × 2 caracteres; interface paralela de 16 pinos             | <input type="checkbox" checked> |
| Display de 7 segmentos        |     1 | 5161AS; 1 dígito; 10 pinos; cátodo comum (referência técnica)             | <input type="checkbox" checked> |
| Display de 4 dígitos          |     1 | 3461BS-1 (marcação adicional 632); 12 pinos; ânodo comum (família 3461BS) | <input type="checkbox" checked> |
| Joystick                      |     1 | Módulo X/Y                                                                | <input type="checkbox" checked> |
| Teclado matricial             |     1 | 4 × 4; 16 teclas                                                          | <input type="checkbox" checked> |
| Controle remoto infravermelho |     1 | 17 teclas; pilha CR2025, 3 V                                              | <input type="checkbox" checked> |
| **Subtotal**                  | **6** |                                                                           |                                 |

### 1.7. Motores e acessórios

| Componente               |  Qtd. | Modelo / informações técnicas                       |            Conferido            |
| ------------------------ | ----: | --------------------------------------------------- | :-----------------------------: |
| Microservo               |     1 | SG90; 9 g; com braços e parafusos                   | <input type="checkbox" checked> |
| Motor de passo           |     1 | 28BYJ-48; 5 V DC                                    | <input type="checkbox" checked> |
| Driver de motor de passo |     1 | Módulo ULN2003                                      | <input type="checkbox" checked> |
| Motor DC                 |     1 | 2 fios; sem inscrição; tensão nominal não informada | <input type="checkbox" checked> |
| Hélice                   |     1 | Para motor DC                                       | <input type="checkbox" checked> |
| **Subtotal**             | **5** |                                                     |                                 |

### 1.8. Fios jumper

| Componente               |   Qtd. | Comprimento                         |            Conferido            |
| ------------------------ | -----: | ----------------------------------- | :-----------------------------: |
| Macho–macho pequeno      |     49 | 10 cm                               | <input type="checkbox" checked> |
| Macho–macho médio        |      8 | 15 cm                               | <input type="checkbox" checked> |
| Macho–macho grande       |      4 | 20 cm                               | <input type="checkbox" checked> |
| Macho–macho muito grande |      4 | 25 cm                               | <input type="checkbox" checked> |
| Fêmea–macho              |     10 | 20 cm                               | <input type="checkbox" checked> |
| Fêmea–fêmea              |      0 | Não incluso no kit                  | <input type="checkbox" checked> |
| **Subtotal**             | **75** | **65 macho–macho e 10 fêmea–macho** |                                 |

### 1.9. Inscrições adicionais registradas

| Componente                | Inscrição                                                      |
| ------------------------- | -------------------------------------------------------------- |
| Chip principal do Arduino | Atmel 35473D / ATMEGA328P U / 2617E5C                          |
| Chip USB do Arduino       | Atmel / MEGA16U2 / 2528 PH / M3E28Q                            |
| L293D                     | L293D / 991SF VW / [57] (e3 ou a3, leitura incerta) MYS 99 928 |
| SN74HC595N                | TPPGE5RX E4 / SN74HC595N                                       |
| Motor de passo            | 28BYJ-48 / 5V DC / 2608092475                                  |

**Total:** 244 peças e conjuntos.

---

## 2. Conhecendo os componentes

A seguir, cada componente é apresentado de forma simples: o que é, para que serve e um exemplo de aplicação. As miniaturas são ilustrações de referência, não diagramas de ligação. As peças reais podem ter diferenças de formato, marca ou posição dos terminais.

### 2.1. Placas e conexões

<p><img src="imagens/uno.jpg" alt="Arduino Uno" width="120" height="90" align="left" hspace="12">
<strong>Arduino Uno</strong><br>
É o cérebro dos projetos. Podemos programá-lo para receber informações, tomar decisões e controlar outras peças. Exemplo: acender uma luz quando escurece.
</p>
<br clear="all">

---

<p><img src="imagens/protoboard.jpg" alt="Protoboard" width="120" height="90" align="left" hspace="12">
<strong>Protoboard</strong><br>
Permite montar circuitos encaixando peças e fios, sem precisar soldar. É útil para testar ideias antes de fazer uma montagem definitiva.
</p>
<br clear="all">

---

<p><img src="imagens/shield.jpg" alt="Prototype Shield" width="120" height="90" align="left" hspace="12">
<strong>Prototype Shield</strong><br>
Uma placa que encaixa sobre o Arduino e possui uma pequena protoboard, facilitando montagens compactas.
</p>
<br clear="all">

---

<p><img src="imagens/alimentacao.jpg" alt="Módulo de alimentação" width="120" height="90" align="left" hspace="12">
<strong>Módulo de alimentação</strong><br>
Fornece energia à protoboard. Permite escolher entre 3,3 V e 5 V, dependendo da necessidade do circuito.
</p>
<br clear="all">

---

<p><img src="imagens/usb.jpg" alt="Cabo USB" width="120" height="90" align="left" hspace="12">
<strong>Cabo USB</strong><br>
Conecta o Arduino ao computador para enviar programas e fornecer energia nos primeiros projetos.
</p>
<br clear="all">

---

<p><img src="imagens/bateria.jpg" alt="Conector de bateria 9 V" width="120" height="90" align="left" hspace="12">
<strong>Conector de bateria 9 V</strong><br>
Permite ligar uma bateria de 9 V à entrada de alimentação apropriada do Arduino. A bateria não acompanha o kit.
</p>
<br clear="all">

---

<p><img src="imagens/jumpermm.jpg" alt="Jumpers macho–macho" width="120" height="90" align="left" hspace="12">
<strong>Jumpers macho–macho</strong><br>
Fios com pinos metálicos nas duas pontas. São usados para conectar o Arduino, a protoboard e outros componentes.
</p>
<br clear="all">

---

<p><img src="imagens/jumpermf.jpg" alt="Jumpers fêmea–macho" width="120" height="90" align="left" hspace="12">
<strong>Jumpers fêmea–macho</strong><br>
Possuem um pino em uma ponta e uma abertura na outra. São úteis para ligar módulos que têm pinos expostos.
</p>
<br clear="all">

---

### 2.2. Componentes eletrônicos básicos

<p><img src="imagens/leds.jpg" alt="LEDs" width="120" height="90" align="left" hspace="12">
<strong>LEDs</strong><br>
Pequenas luzes que podemos acender, apagar, fazer piscar ou controlar o brilho. O kit possui cinco cores: vermelho, verde, azul, amarelo e branco.
</p>
<br clear="all">

---

<p><img src="imagens/rgb.jpg" alt="LED RGB" width="120" height="90" align="left" hspace="12">
<strong>LED RGB</strong><br>
Possui três pequenas luzes internas: vermelha, verde e azul. Ao combinar essas cores, podemos produzir várias outras. O modelo do kit compartilha o terminal negativo.
</p>
<br clear="all">

---

<p><img src="imagens/resistores.jpg" alt="Resistores" width="120" height="90" align="left" hspace="12">
<strong>Resistores</strong><br>
Dificultam a passagem da corrente elétrica. Por exemplo, ajudam a proteger os LEDs para que não recebam corrente demais.
</p>
<br clear="all">

---

<p><img src="imagens/botao.jpg" alt="Push button (botão)" width="120" height="90" align="left" hspace="12">
<strong>Push button (botão)</strong><br>
Permite enviar um comando ao Arduino quando pressionado. Exemplo: ligar uma luz.
</p>
<br clear="all">

---

<p><img src="imagens/potenciometro.jpg" alt="Potenciômetro" width="120" height="90" align="left" hspace="12">
<strong>Potenciômetro</strong><br>
Funciona como um botão giratório de regulagem. Podemos usá-lo para controlar brilho, velocidade e outras intensidades.
</p>
<br clear="all">

---

<p><img src="imagens/buzzer.jpg" alt="Buzzers" width="120" height="90" align="left" hspace="12">
<strong>Buzzers</strong><br>
Pequenos componentes que produzem sons. O ativo gera um som quando recebe alimentação adequada; o passivo precisa de um sinal que varia. Podem ser utilizados em alarmes e avisos.
</p>
<br clear="all">

---

<p><img src="imagens/diodo.jpg" alt="Diodo 1N4007" width="120" height="90" align="left" hspace="12">
<strong>Diodo 1N4007</strong><br>
Permite que a corrente elétrica passe principalmente em um único sentido. Pode ajudar a proteger circuitos que controlam motores ou relés.
</p>
<br clear="all">

---

<p><img src="imagens/s8050.jpg" alt="Transistor S8050" width="120" height="90" align="left" hspace="12">
<strong>Transistor S8050</strong><br>
Pode funcionar como um interruptor eletrônico: um pequeno sinal do Arduino ajuda a controlar a passagem de corrente em outro circuito.
</p>
<br clear="all">

---

<p><img src="imagens/s8550.jpg" alt="Transistor S8550" width="120" height="90" align="left" hspace="12">
<strong>Transistor S8550</strong><br>
Também pode funcionar como um interruptor eletrônico, mas é acionado de uma forma diferente do S8050. Vamos aprender essa diferença em projetos futuros.
</p>
<br clear="all">

---

<p><img src="imagens/l293d.jpg" alt="Circuito integrado L293D" width="120" height="90" align="left" hspace="12">
<strong>Circuito integrado L293D</strong><br>
Ajuda o Arduino a controlar motores, inclusive o sentido de rotação de motores DC.
</p>
<br clear="all">

---

<p><img src="imagens/hc595.jpg" alt="Circuito integrado SN74HC595N" width="120" height="90" align="left" hspace="12">
<strong>Circuito integrado SN74HC595N</strong><br>
Permite controlar várias saídas utilizando poucas conexões do Arduino. Exemplo: acender vários LEDs sem ocupar muitos pinos da placa.
</p>
<br clear="all">

---

<p><img src="imagens/rele.jpg" alt="Relé" width="120" height="90" align="left" hspace="12">
<strong>Relé</strong><br>
Funciona como um interruptor acionado eletricamente, permitindo controlar outro circuito. O relé do kit é avulso e precisa de um circuito auxiliar.
</p>
<br clear="all">

---

### 2.3. Sensores

<p><img src="imagens/ldr.jpg" alt="LDR — Sensor de luminosidade" width="120" height="90" align="left" hspace="12">
<strong>LDR — Sensor de luminosidade</strong><br>
Percebe a luz do ambiente. Quanto mais luz recebe, menor tende a ser sua resistência. Exemplo: iluminação que acende ao escurecer.
</p>
<br clear="all">

---

<p><img src="imagens/termistor.jpg" alt="Termistor NTC" width="120" height="90" align="left" hspace="12">
<strong>Termistor NTC</strong><br>
Percebe mudanças de temperatura. Neste tipo, a resistência diminui quando a temperatura aumenta.
</p>
<br clear="all">

---

<p><img src="imagens/inclinacao.jpg" alt="SW-520D — Sensor de inclinação" width="120" height="90" align="left" hspace="12">
<strong>SW-520D — Sensor de inclinação</strong><br>
Pequenas esferas metálicas internas permitem abrir ou fechar uma conexão quando a peça é inclinada. Exemplo: alerta quando um objeto muda de posição.
</p>
<br clear="all">

---

<p><img src="imagens/ultrassom.jpg" alt="HC-SR04 — Sensor de distância" width="120" height="90" align="left" hspace="12">
<strong>HC-SR04 — Sensor de distância</strong><br>
Utiliza ondas sonoras e seu eco para descobrir a distância de um objeto. Exemplo: sensor de estacionamento.
</p>
<br clear="all">

---

<p><img src="imagens/dht11.jpg" alt="DHT11 — Sensor de temperatura e umidade" width="120" height="90" align="left" hspace="12">
<strong>DHT11 — Sensor de temperatura e umidade</strong><br>
Mede a temperatura e a umidade do ar. Exemplo: uma pequena estação meteorológica.
</p>
<br clear="all">

---

<p><img src="imagens/som.jpg" alt="Sensor de som" width="120" height="90" align="left" hspace="12">
<strong>Sensor de som</strong><br>
Detecta sons no ambiente e permite ajustar a sensibilidade. Exemplo: acionar uma luz ao bater palmas.
</p>
<br clear="all">

---

<p><img src="imagens/agua.jpg" alt="Sensor de nível de água" width="120" height="90" align="left" hspace="12">
<strong>Sensor de nível de água</strong><br>
Detecta a presença de água na área sensível e permite estimar o nível em contato com ela. Exemplo: aviso de reservatório cheio.
</p>
<br clear="all">

---

<p><img src="imagens/ir.jpg" alt="Receptor infravermelho" width="120" height="90" align="left" hspace="12">
<strong>Receptor infravermelho</strong><br>
Recebe os comandos de um controle remoto sem fio. Exemplo: controlar uma luz à distância.
</p>
<br clear="all">

---

### 2.4. Controles e telas

<p><img src="imagens/joystick.jpg" alt="Joystick" width="120" height="90" align="left" hspace="12">
<strong>Joystick</strong><br>
Permite controlar movimentos e direções, assim como um controle de videogame.
</p>
<br clear="all">

---

<p><img src="imagens/teclado.jpg" alt="Teclado matricial 4×4" width="120" height="90" align="left" hspace="12">
<strong>Teclado matricial 4×4</strong><br>
Possui 16 teclas. Podemos utilizá-lo para digitar senhas, números e comandos.
</p>
<br clear="all">

---

<p><img src="imagens/controle.jpg" alt="Controle remoto infravermelho" width="120" height="90" align="left" hspace="12">
<strong>Controle remoto infravermelho</strong><br>
Envia comandos sem fio ao receptor infravermelho. Utiliza uma pilha de botão que não acompanha o kit.
</p>
<br clear="all">

---

<p><img src="imagens/lcd.jpg" alt="Display LCD 16×2" width="120" height="90" align="left" hspace="12">
<strong>Display LCD 16×2</strong><br>
Tela que permite exibir duas linhas de texto, com até 16 caracteres cada. Pode mostrar mensagens, medidas e estados de um projeto.
</p>
<br clear="all">

---

<p><img src="imagens/display1.jpg" alt="Display de 7 segmentos (1 dígito)" width="120" height="90" align="left" hspace="12">
<strong>Display de 7 segmentos (1 dígito)</strong><br>
Exibe números de 0 a 9 e algumas letras usando sete pequenas barras de luz.
</p>
<br clear="all">

---

<p><img src="imagens/display4.jpg" alt="Display de 4 dígitos" width="120" height="90" align="left" hspace="12">
<strong>Display de 4 dígitos</strong><br>
Exibe quatro dígitos. É útil em contadores, cronômetros e relógios simples.
</p>
<br clear="all">

---

### 2.5. Motores e movimento

<p><img src="imagens/servo.jpg" alt="Microservo SG90" width="120" height="90" align="left" hspace="12">
<strong>Microservo SG90</strong><br>
Permite controlar a posição de um eixo. Exemplo: uma pequena cancela que abre ou fecha.
</p>
<br clear="all">

---

<p><img src="imagens/passo.jpg" alt="Motor de passo 28BYJ-48" width="120" height="90" align="left" hspace="12">
<strong>Motor de passo 28BYJ-48</strong><br>
Gira em pequenos passos, facilitando o controle de movimentos graduais. Exemplo: uma plataforma giratória.
</p>
<br clear="all">

---

<p><img src="imagens/uln2003.jpg" alt="Driver ULN2003" width="120" height="90" align="left" hspace="12">
<strong>Driver ULN2003</strong><br>
É um intermediário entre o Arduino e o motor de passo. Ajuda a fornecer a corrente que o motor precisa sem sobrecarregar os pinos do Arduino.
</p>
<br clear="all">

---

<p><img src="imagens/motor.jpg" alt="Motor DC" width="120" height="90" align="left" hspace="12">
<strong>Motor DC</strong><br>
Gira continuamente quando recebe alimentação adequada. Exemplo: um ventilador ou carrinho. O motor deste kit não tem marcação de tensão.
</p>
<br clear="all">

---

<p><img src="imagens/helice.jpg" alt="Hélice" width="120" height="90" align="left" hspace="12">
<strong>Hélice</strong><br>
Pode ser encaixada no eixo de um motor DC compatível para movimentar o ar e criar um pequeno ventilador.
</p>
<br clear="all">

---

## 3. Primeiros testes

Antes de montar o primeiro projeto, realizei alguns testes com o multímetro VC830L (adquirido separadamente). Assim pude conhecer melhor algumas peças, sem precisar montar um circuito completo.

### 3.1. Continuidade elétrica — sensor SW-520D

No modo de continuidade, o multímetro emite um bipe quando detecta um caminho de resistência suficientemente baixa. No teste, o sensor emitiu o bipe quando estava em pé e parou quando foi inclinado. Isso mostra que ele consegue abrir e fechar uma conexão conforme sua posição.

- [x] Identificar e testar o sensor de inclinação.

### 3.2. Resistência — LDR

Testei um dos quatro sensores de luminosidade e observei a diferença entre a luz e a escuridão.

- Luz intensa: o visor indicou zero na escala utilizada; a leitura ficou abaixo da resolução da escala.
- Luz ambiente: aproximadamente 6 kΩ.
- Escuridão: aproximadamente 900 kΩ.
- Breu total: ultrapassou o limite de 2 MΩ do multímetro.

O aprendizado foi que a resistência do LDR diminui com a luz e aumenta na escuridão. Essas medições descrevem o exemplar testado, não identificam seu modelo de fábrica.

- [x] Verificar o comportamento de um LDR.

### 3.3. Temperatura — termistor NTC

Medi a resistência do termistor antes e depois de aquecê-lo levemente entre os dedos.

- Temperatura ambiente: 7,5 kΩ.
- Aquecido pelos dedos: 6,55 kΩ.
- Após esfriar: 7,5 kΩ.

A resistência diminuiu com o calor e voltou ao valor inicial ao esfriar. Isso confirma o comportamento NTC. A temperatura exata não foi registrada, portanto essas medições não determinam a resistência nominal de fábrica.

- [x] Identificar o comportamento do termistor.

### 3.4. LEDs comuns e RGB

O teste mostrou que os cinco tipos de LED emitem as cores vermelha, verde, azul, amarela e branca. Os LEDs transparentes emitem luz branca.

No LED RGB, a ponta negativa do multímetro ficou na maior perna, e as outras três acenderam as cores vermelha, verde e azul. Assim, identifiquei o cátodo comum (terminal negativo compartilhado). O multímetro não forneceu uma leitura válida da tensão dos LEDs nesse teste.

Pinagem observada com a segunda perna (a mais longa) na posição mostrada:

```text
R     GND    G      B
|      |     |      |
       |     |
       |
```

- [x] Identificar a cor dos LEDs de corpo transparente.
- [x] Identificar o terminal comum e as cores do LED RGB.

### 3.5. Buzzers

O buzzer TMB12A05 é ativo e possui um circuito interno que produz som. O segundo buzzer não possui inscrição.

Ao medir os dois buzzers, obtive os seguintes resultados:

- Buzzer TMB12A05: aproximadamente 83 kΩ em um sentido e fora da escala de 2 MΩ no outro.
- Buzzer sem inscrição: aproximadamente 15 Ω nos dois sentidos.

A baixa resistência é compatível com um buzzer passivo magnético. Porém, a medição não confirma sozinha o tipo nem a tensão nominal. O componente permanece catalogado pelas suas características reais; será utilizado somente com um circuito de acionamento adequado.

- [x] Registrar as medições e a identificação preliminar dos buzzers.

Estes são os seis experimentos de identificação realizados. Não representam um teste funcional de cada uma das 244 peças.

---

## 4. Roteiro de aprendizado

A ideia é começar pelo projeto mais simples possível e acrescentar novos conhecimentos aos poucos. Cada projeto terá uma explicação teórica curta, materiais necessários, montagem, código e pequenas experiências para entender o resultado.

### Fundamentos e primeiros circuitos

- [ ] Preparar o Arduino IDE e conectar a placa ao computador.
- [ ] Entender tensão, corrente, resistência e circuitos elétricos.
- [ ] Piscar o LED integrado do Arduino.
- [ ] Acender um LED externo.
- [ ] Fazer um LED piscar.
- [ ] Criar um semáforo.
- [ ] Controlar um LED com um botão.
- [ ] Controlar o brilho de um LED.
- [ ] Regular o brilho com o potenciômetro.

### Sensores e interação

- [ ] Criar uma luz noturna automática.
- [ ] Criar um alarme sonoro.
- [ ] Controlar uma luz com palmas.
- [ ] Medir distância com o sensor ultrassônico.
- [ ] Criar um sensor de estacionamento.
- [ ] Medir temperatura e umidade.
- [ ] Criar um alerta de nível de água.

### Telas e comandos

- [ ] Criar um contador de 0 a 9.
- [ ] Criar um contador de 4 dígitos.
- [ ] Criar um cronômetro digital.
- [ ] Exibir mensagens no LCD.
- [ ] Criar um termômetro com LCD.
- [ ] Controlar LEDs com o controle remoto.
- [ ] Criar um sistema de senha com teclado.

### Motores e movimento

- [ ] Controlar um servo motor.
- [ ] Controlar um servo com o joystick.
- [ ] Controlar o motor de passo.
- [ ] Criar um ventilador com controle de velocidade.

### Projetos integrados

- [ ] Criar uma cancela automática.
- [ ] Criar um cofre eletrônico com senha.
- [ ] Criar um ventilador acionado pela temperatura.
- [ ] Criar uma estação meteorológica com tela.
- [ ] Criar uma pequena demonstração de automação residencial, somente em baixa tensão.

As listas de tarefas acompanham o progresso dos projetos. Para alterar o estado de uma tarefa no README, edite o Markdown: `- [ ]` (pendente) ou `- [x]` (concluída). O inventário técnico usa marcas estáticas na última coluna, pois caixas de seleção interativas dentro de tabelas não são um recurso do README do GitHub.

---

## 5. Cuidados de bancada

- Desconecte a alimentação antes de alterar as ligações.
- Confira a tensão e a posição dos terminais antes de ligar o circuito.
- Use um resistor adequado com cada LED externo.
- Não conecte motores, o relé avulso ou o buzzer de baixa resistência diretamente aos pinos de controle do Arduino.
- Não aplique 9 V diretamente ao pino de 5 V da placa.
- O motor de passo deste kit é de 5 V; não utilize 12 V nele.
- Não utilize tomadas de 127 V ou 220 V nos experimentos.
- Nos testes de resistência e continuidade, a peça deve estar desconectada de qualquer alimentação.
- Os primeiros projetos não precisam de solda. A protoboard será nossa bancada de montagem.

---

## 6. Referências

### Documentação técnica

- [Arduino — documentação oficial](https://docs.arduino.cc/)
- [Arduino UNO R3](https://docs.arduino.cc/hardware/uno-rev3/)
- [Microchip — ATmega16U2](https://www.microchip.com/en-us/product/ATMEGA16U2)
- [Texas Instruments — SN74HC595N](https://www.ti.com/product/SN74HC595/part-details/SN74HC595N)
- [STMicroelectronics — L293D](https://www.st.com/en/motor-drivers/l293d.html)
- [TMB12A05 — especificações técnicas](https://www.quick-teck.co.uk/Management/EEUploadFile/1420788438.pdf)
- [SW-520D — sensor de inclinação](https://www.sunrom.com/p/sw520d-sw-520d-tilt-sensor)
- [5161AS — display de um dígito](https://www.xlitx.com/7-segment-led-dot-matrix/5161as.html)
- [3461BS — display de quatro dígitos](https://www.xlitx.com/7-segment-led-dot-matrix/3461bs.html)

### Imagens

As miniaturas desta documentação são ilustrações originais geradas com IA para facilitar o reconhecimento dos componentes. Não substituem a identificação das peças reais nem as folhas de dados para montar circuitos.

---

Este repositório é um registro de aprendizado em andamento. Novos estudos, projetos, códigos e descobertas serão adicionados conforme a evolução da jornada.
