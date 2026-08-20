# Lista de componentes

| Componente | Qtd | Função | Observações |
|---|---|---|---|
| ESP32 DevKit V1 | 1 | Controlador principal | Wi-Fi/Bluetooth integrados |
| Ponte H L298N | 1 | Driver dos motores | Suporta até ~2A por canal |
| Motor DC com caixa de redução + roda | 2 | Tração (esquerda/direita) | 3-6V |
| Roda castor (roda louca) | 1 | Apoio/equilíbrio traseiro | — |
| Sensor ultrassônico HC-SR04 | 1 | Detecção de obstáculos | Trig/Echo em GPIOs digitais |
| Bateria 18650 Li-ion | 2 | Alimentação geral (7,4V) | Usar suporte porta-pilhas |
| Conversor buck (step-down) 5V | 1 | Regula tensão para ESP32/lógica | Entrada 6-12V, saída 5V |
| Chave liga/desliga | 1 | Corte geral de energia | — |
| Chassi (acrílico ou impresso 3D) | 1 | Estrutura | Ver pasta /cad |
| Jumpers macho-macho / macho-fêmea | ~20 | Conexões | — |
| Parafusos + espaçadores (standoffs) de nylon | conforme necessário | Fixação em camadas | — |
| Abraçadeiras de nylon | conforme necessário | Organização dos cabos | — |
| Organizador de cabos (espiral/tubo corrugado) | conforme necessário | Organização dos cabos | — |

> Atualize esta tabela conforme os componentes forem confirmados/substituídos no projeto real.
