# ARDUINO

## PROGRAMA

```CMD
Legacy
https://downloads.arduino.cc/arduino-1.8.19-windows.exe

```

## Simuladores

```txt
https://sites.google.com/site/unoardusim/simulator-download
https://xevro.be/products/arduino-simulator-windows-free.html
https://simulide.com/p/
https://www.flowcode.co.uk/
https://github.com/lcgamboa/picsimlab

```

## CIRCUITOS

```CMD
Clique no nome para abrir o exemplo no site.
Clique na imagem para abrir o vídeo.
```

|Links        |Telas        |
|---          |---          |
| [001.blink](https://wokwi.com/projects/337221498511032914) | <img src="https://renatomportugal.github.io/06.arduino/images/001.blink.jpg"/> |
| [002.sos](https://wokwi.com/projects/337666895110996563) | <img src="https://renatomportugal.github.io/06.arduino/images/002.sos.jpg"/> |
| [003.lcd](https://wokwi.com/projects/337220789451358803) | <img src="https://renatomportugal.github.io/06.arduino/images/003.lcd.jpg"/> |
| [004.rgb_fade](https://wokwi.com/projects/337724860009546323) | <img src="https://renatomportugal.github.io/06.arduino/images/004.rgb_fade.jpg"/> |
| [005.display_7seg](https://wokwi.com/projects/337726629069455955) | <img src="https://renatomportugal.github.io/06.arduino/images/005.display_7seg.jpg"/> |
| [006.lcd_bargraph](https://wokwi.com/projects/347142172950135379) | <img src="https://renatomportugal.github.io/06.arduino/images/006.lcd_bargraph.jpg"/> |
| [007.lcd_char](https://wokwi.com/projects/347144788933345875) | <img src="https://renatomportugal.github.io/06.arduino/images/007.lcd_char.jpg"/> |
| [008.lcd_bateria](https://wokwi.com/projects/347187838483169874) | <img src="https://renatomportugal.github.io/06.arduino/images/008.lcd_bateria.jpg"/> |
| [009.btnA0](https://wokwi.com/projects/347250932734493267) | <img src="https://renatomportugal.github.io/06.arduino/images/009.btnA0.jpg"/> |
| [010.pot](https://wokwi.com/projects/457128068446743553) | <img src="https://renatomportugal.github.io/06.arduino/images/010.pot.jpg"/> |

## Links

```CMD
Construtor de ícone para Arduino
https://maxpromer.github.io/LCD-Character-Creator/

```

## Windows

### Placa não genuína
Algumas placas não são reconhecidas pelo windows e deve seguir:<br>
Painel de controle, Sistema, Gerenciador de Dispositivos. Veja qual foi o dispositivo que foi iniciado.<br>
Procure o driver dentro da pasta do arduino. Terá de fazer o passo duas vezes (FTDI e USB).<br>
Até a versão 1.8.15 da IDE Arduino, ele aceita placas paralelas. A versão 2.0 e acima não aceitam.<br>

## Linux

```txt
https://www.arduino.cc/en/Main/Software
https://hardwarelivreusp.org/tutoriais/2016/11/20/arduino-4linux/
```

### Placa_não_genuína

```txt
Pra saber se é 32 ou 64 (x86_64) bits
uname -m

x86_64 é 64 bits, mas a própria página de download vai identificar seu sistema.

Baixe o arquivo manualmente e extraia numa pasta:

Descompactar, acessar e instalar:

No meu caso foi extraído em:
/home/tcnct/Downloads/arduino-1.8.19-linux64/arduino-1.8.19

ls -l
sudo ./install.sh

Depois de abrir o programa e tentar gravar um código:
can't open device "/dev/ttyACM0": Permission denied

Dar permissão na porta serial:
ls -l /dev/ttyACM*
Retorno:
crw-rw---- 1 root dialout 166, 0 dez  6 11:19 /dev/ttyACM0

ls -l /dev/ttyUSB*
Retorno:
ls: não foi possível acessar '/dev/ttyUSB*': Arquivo ou diretório inexistente

Dar acesso ao grupo para o usuário corrente:
sudo usermod -a -G dialout $USER
Faça o logout e o login para atualizar o acesso.

Para verificar:
groups $USER
Retorno:
tcnct : tcnct adm dialout cdrom sudo dip plugdev users lpadmin lxd

```

## vcpkg

```txt
git clone  https://github.com/Microsoft/vcpkg
cd vcpkg
./bootstrap-vcpkg.sh
sudo yum install centos-release-scl
sudo yum install devtoolset-7
scl enable devtoolset-7 bash
```

## Task Lists
- [x] Write the press release
- [ ] Update the website
- [ ] Contact the media

## Footnotes
Here's a simple footnote,[^1] and here's a longer one.[^bignote]

[^1]: This is the first footnote.
[^bignote]: Here's one with multiple paragraphs and code.
Indent paragraphs to include them in the footnote.

`{ my code }`

Add as many paragraphs as you like.


## Syntax Highlighting
```json
{
"firstName": "John",
"lastName": "Smith",
"age": 25
}
```


## Fenced Code Blocks
```
{
"firstName": "John",
"lastName": "Smith",
"age": 25
}
```

#Escaping Characters
\* Without the backslash, this would be a bullet in an unordered list.

## backslash
You can use a backslash to escape the following characters.

| Character | Name | xxxxxxx |
| :--- | :----: | ---: |
| \ | backslash | x |
| ` | tickmark | x |
| * | asterisk | x |
| _ | underscore | xx |
| {} | curly braces | xxx |
| [] | brackets | xx |
| () | parentheses | x |

# pound sign
+ plus sign
- minus sign (hyphen)
. dot
! exclamation mark


---

## Links
Use [Duck Duck Go](https://duckduckgo.com).

## Tiles
Use [Duck Duck Go](https://duckduckgo.com "My search engine!").

## URLs and Email Addresses
<https://eff.org>
<fake@example.com>


## Formatting Links
I love supporting **[EFF](https://eff.org)**.
This is the *[EFF](https://eff.org)*.

---
# TABELA

| Syntax | Description |
| ----------- | ----------- |
| Header | Title |
| Paragraph | Text |

---
## BOLD
I love **bold text**.
I love __bold text__.
Love**is**bold

## ITALIC
The *cat's meow*.

## BOLD AND ITALIC
***Important*** text
___Important___ text
__*Important*__ text.
**_Important_** text.

## Blockquotes
> Dorothy followed her through many rooms.

### Blockquotes with Multiple Paragraphs
> This the first paragraph.
>
> And this is the second paragraph.

### Nested Blockquotes
> This the first paragraph.
>
>> And this is the nested paragraph.

### Blockquotes with Other Elements
> ##### The quarterly results look great!
>
> - Revenue was off the chart.
> - Profits were higher than ever.
>
> *Everything* is going **well**.

# Lists
## Ordered Lists
1. First item
2. Second item
3. Third item
4. Fourth item

1. First item
1. Second item
1. Third item
1. Fourth item

1. First item
8. Second item
3. Third item
5. Fourth item

## Nested Lists
1. First item
2. Second item
3. Third item
    1. Indented item
    2. Indented item
4. Fourth item

## Unordered Lists
- First item
- Second item
- Third item
- Fourth item

* First item
* Second item
* Third item
* Fourth item

 + First item
 * Second item
 - Third item
 + Fourth item

## Nesting List Items
- First item
- Second item
- Third item
    - Indented item
    - Indented item
- Fourth item

## Code
At the command prompt, type `nano`.

``Use `code` in your Markdown file.``

#### Heading level 4
##### Heading level 5
###### Heading level 6

```CMD
https://renatomportugal.github.io/06.arduino/
```
