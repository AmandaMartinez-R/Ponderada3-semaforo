# Protótipo Arduino Semáforo 🚦

## Seção 1: Demonstração em etapas

<p align="center">
  <img src="./assets/etapa1.jpg" width="400"><br>
  <em>Imagem 1: Etapa 1</em>
</p>

#### Conectar os resistores e os jumpers na protoboard

---

<p align="center">
  <img src="./assets/etapa2.jpg" width="400"><br>
  <em>Imagem 2: Etapa 2</em>
</p>

#### Conectar os jumpers anteriores aos leds já fixados no modelo de semáforo de MDF

---

<p align="center">
  <img src="./assets/etapa3.jpg" width="400"><br>
  <em>Imagem 3: Etapa 3</em>
</p>

#### Conectar os jumpers, de energia dos LEDs, da ponta positiva dos resistores até as portas 12, 10 e 8 do Arduíno

---

<p align="center">
  <img src="./assets/etapa4.jpg" width="400"><br>
  <em>Imagem 4: Etapa 4</em>
</p>

#### De acordo com o padrão, conetar os jumpers ao LCD e, em seguida, nas portas adequadas ao modelo 16x2 I2C

---

<p align="center">
  <img src="./assets/etapa5-1.jpg" width="400"><br>
  <em>Imagem 5: Etapa 5.1</em>
</p>

<p align="center">
  <img src="./assets/etapa5-2.jpg" width="400"><br>
  <em>Imagem 6: Etapa 5.2</em>
</p>

#### Conectar os últimos jumpers as portas ideais de 3.3V e GND

---

<p align="center">
  <img src="./assets/etapa6.jpg" width="400"><br>
  <em>Imagem 7: Etapa 6</em>
</p>

#### Verificar o funcionamento dos LEDs

---

## Seção 2:  Demonstração em vídeo

Execução do código no Arduino IDE com os LEDs funcionando e a placa LCD acompanhando o acionamento de cada cor.

*Link de acesso ao vídeo:* https://drive.google.com/file/d/1oDRLubKpJfZ-Gv7dFzfXwwQ9eaMcvVhN/view?usp=sharing

--- 

## Seção 3: Barema e avaliação em pares

### Seção 3.1: Barema

#### Até 4 pontos (Contempla/Contempla parcialmente/Não contempla)
Montagem física realizada com as cores corretas, boa disposição dos fios e uso adequado de resistores
para proteção;


#### Até 3 pontos (Contempla/Contempla parcialmente/Não contempla) - 
Temporização adequada conforme tempos medidos com auxílio de algum instrumento externo (timer
no celular por exemplo);


#### Até 3 pontos (Contempla/Contempla parcialmente/Não contempla)
O código implementa corretamente as fases do semáforo (vermelho, amarelo, verde) e as
transições entre elas seguem a ordem correta. Além disso, o código tem boa estrutura,

--- 

### Seção 3.2: Avaliação em pares

| Avaliador | Montagem física (4) | Pontos | Temporização (3) | Pontos | Código & estrutura (3) | Pontos | Observações gerais                                                         | Total (10) |
|-----------|----------------------|--------|-------------------|--------|------------------------|--------|----------------------------------------------------------------------------|------------|
| Kaian Santos Moura     | Contempla parcialmente | 3.2    | Contempla          | 3.0    | Contempla               | 3.0    | Semáforo funcionou; resistores e LCD ok; poderia organizar melhor os fios | 9.2        |
| João Vitor Furtado de Freitas     | Contempla parcialmente | 4.0    | Contempla          | 3.0    | Contempla               | 2.75    | Sobre a questão dos fios, talvez se tivesse usado um resistor comum pudesse deixar um pouco mais limpo, mas está bem bom. Sobre o código, está funcionando corretamente, mas não usou ponteiros | 9.75        |