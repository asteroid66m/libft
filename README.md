*This project has been created as part of the 42 curriculum by muhammek.*

# Açıklama

Libft, C programlama dilinde standart C kütüphanesinde (Libc) bulunan bazı fonksiyonları yeniden yazmayı ve bunlara ek olarak çeşitli yardımcı fonksiyonlar geliştirmeyi amaçlayan bir 42 projesidir.

Bu projenin temel amacı, hazır kütüphane fonksiyonlarını doğrudan kullanmak yerine bunların çalışma mantığını anlamak ve kendi fonksiyonlarımızı oluşturmaktır.

Proje sürecinde bellek yönetimi, pointer kullanımı, string işlemleri, veri yapıları ve algoritma geliştirme gibi C programlamanın temel konuları üzerinde çalışılır.

Proje sonunda `libft.a` isimli statik bir C kütüphanesi oluşturulur. Bu kütüphane, ilerleyen 42 projelerinde tekrar kullanılabilecek yardımcı fonksiyonları içerir.

# Projeyi Derleme

Depoyu bilgisayarınıza klonlayın:

```bash
git clone [REPOSITORY_URL]
cd libft
```

Kütüphaneyi derlemek için:

```bash
make
```

Derleme başarılı olduğunda ana dizinde `libft.a` isimli statik kütüphane oluşturulur.

# Makefile Komutları

| Komut         | Açıklama                                                   |
|---------------|------------------------------------------------------------|
| `make`        | Makefile'daki ilk hedef olan `all` kuralını çalıştırır.    |
| `make all`    | Doğrudan `all` kuralını çalıştırır.                        |
| `make clean`  | Nesne dosyalarını (.o) siler.                              |
| `make fclean` | Nesne dosyalarını ve libft.a dosyasını siler.              |
| `make re`     | Projeyi temizleyerek yeniden derler.                       |

# Başka Projelerde Kullanımı

Öncelikle `libft.h` başlık dosyasını projenize dahil edin:

```c
#include "libft.h"
```

Ardından kendi kaynak dosyanızla kütüphaneyi birlikte derleyebilirsiniz:

```bash
cc main.c -L. -lft -I. -o program
```

Programı çalıştırmak için:

```bash
./program
```

# Kütüphane İçeriği

Libft içerisinde bulunan fonksiyonlar, çalışma amaçlarına göre aşağıdaki kategorilere ayrılmıştır.

# 1. Libc Fonksiyonları

Standart C kütüphanesinde bulunan fonksiyonların `ft_` önekiyle yeniden gerçekleştirilmiş hâlleridir.

**Karakter Kontrol Fonksiyonları**

| Fonksiyon    | Açıklama                                                          |
| ------------ | ----------------------------------------------------------------- |
| `ft_isalpha` | Karakterin alfabetik olup olmadığını kontrol eder.                |
| `ft_isdigit` | Karakterin rakam olup olmadığını kontrol eder.                    |
| `ft_isalnum` | Karakterin harf veya rakam olup olmadığını kontrol eder.          |
| `ft_isascii` | Karakterin ASCII karakter kümesinde olup olmadığını kontrol eder. |
| `ft_isprint` | Karakterin yazdırılabilir olup olmadığını kontrol eder.           |

**String Fonksiyonları**

| Fonksiyon    | Açıklama                                                                   |
| ------------ | -------------------------------------------------------------------------- |
| `ft_strlen`  | String uzunluğunu hesaplar.                                                |
| `ft_strlcpy` | Bir stringi belirlenen boyuta göre kopyalar.                               |
| `ft_strlcat` | İki stringi belirlenen boyuta göre birleştirir.                            |
| `ft_strchr`  | String içerisinde bir karakterin ilk geçtiği konumu bulur.                 |
| `ft_strrchr` | String içerisinde bir karakterin son geçtiği konumu bulur.                 |
| `ft_strncmp` | İki stringi belirlenen karakter sayısına kadar karşılaştırır.              |
| `ft_strnstr` | Bir string içerisinde başka bir stringi belirlenen uzunluk sınırında arar. |

**Bellek Fonksiyonları**

| Fonksiyon    | Açıklama                                                     |
| ------------ | ------------------------------------------------------------ |
| `ft_memset`  | Belleğin belirli bir bölümünü verilen değerle doldurur.      |
| `ft_bzero`   | Belleğin belirli bir bölümünü sıfırlar.                      |
| `ft_memcpy`  | Bellek bölgeleri arasında veri kopyalar.                     |
| `ft_memmove` | Bellek bölgeleri çakışsa bile güvenli şekilde veri kopyalar. |
| `ft_memchr`  | Bellek bölgesinde belirli bir değeri arar.                   |
| `ft_memcmp`  | İki bellek bölgesini karşılaştırır.                          |

**Dönüştürme Fonksiyonları**

| Fonksiyon    | Açıklama                                                         |
| ------------ | ---------------------------------------------------------------- |
| `ft_toupper` | Küçük harfi büyük harfe dönüştürür.                              |
| `ft_tolower` | Büyük harfi küçük harfe dönüştürür.                              |
| `ft_atoi`    | String içerisindeki sayısal ifadeyi integer değerine dönüştürür. |

**Dinamik Bellek Fonksiyonları**

| Fonksiyon   | Açıklama                                           |
| ----------- | -------------------------------------------------- |
| `ft_calloc` | Bellek ayırır ve ayrılan alanı sıfırlar.           |
| `ft_strdup` | Bir stringin dinamik bellekte kopyasını oluşturur. |

# 2. Ek Fonksiyonlar

Bu bölümde standart kütüphanede bulunmayan veya farklı işlevleri yerine getiren yardımcı fonksiyonlar geliştirilmiştir.

| Fonksiyon     | Açıklama                                                                                            |
| ------------- | --------------------------------------------------------------------------------------------------- |
| `ft_substr`   | Bir string içerisinden belirlenen konum ve uzunlukta alt string oluşturur.                          |
| `ft_strjoin`  | İki stringi birleştirerek yeni bir string oluşturur.                                                |
| `ft_strtrim`  | Bir stringin başındaki ve sonundaki belirli karakterleri temizler.                                  |
| `ft_split`    | Bir stringi belirlenen ayırıcı karaktere göre parçalara ayırır.                                     |
| `ft_itoa`     | Integer değeri stringe dönüştürür.                                                                  |
| `ft_strmapi`  | String içerisindeki her karaktere indeks bilgisiyle bir fonksiyon uygular ve yeni string oluşturur. |
| `ft_striteri` | String içerisindeki her karaktere indeks bilgisiyle bir fonksiyon uygular.                          |

**Dosya Tanımlayıcısı Fonksiyonları**

Bu fonksiyonlar, verilerin belirli bir file descriptor üzerinden yazdırılmasını sağlar.

| Fonksiyon       | Açıklama                                                 |
| --------------- | -------------------------------------------------------- |
| `ft_putchar_fd` | Bir karakteri belirtilen file descriptor'a yazar.        |
| `ft_putstr_fd`  | Bir stringi belirtilen file descriptor'a yazar.          |
| `ft_putendl_fd` | Bir stringi yeni satır karakteriyle birlikte yazar.      |
| `ft_putnbr_fd`  | Bir integer değerini belirtilen file descriptor'a yazar. |

# 3. Linked List Fonksiyonları

Bu bölümde tek yönlü bağlı liste (Singly Linked List) yapısı kullanılarak dinamik veri yapıları üzerinde işlem yapan fonksiyonlar geliştirilmiştir.

Kullanılan temel yapı:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Fonksiyon         | Açıklama                                                                                    |
| ----------------- | ------------------------------------------------------------------------------------------- |
| `ft_lstnew`       | Yeni bir liste düğümü oluşturur.                                                            |
| `ft_lstadd_front` | Listeye başlangıçtan yeni bir düğüm ekler.                                                  |
| `ft_lstsize`      | Listedeki düğüm sayısını hesaplar.                                                          |
| `ft_lstlast`      | Listenin son düğümünü döndürür.                                                             |
| `ft_lstadd_back`  | Listenin sonuna yeni bir düğüm ekler.                                                       |
| `ft_lstdelone`    | Belirtilen düğümü ve içeriğini siler.                                                       |
| `ft_lstclear`     | Listeyi ve bütün düğümlerini temizler.                                                      |
| `ft_lstiter`      | Listedeki her düğümün içeriğine belirtilen fonksiyonu uygular.                              |
| `ft_lstmap`       | Listedeki her düğümün içeriğine belirtilen fonksiyonu uygulayarak yeni bir liste oluşturur. |

# Geliştirme Sürecim ve Deneyimlerim

# Teşekkür

Öncelikle README.md dosyasını yalnızca bir proje tanıtımı olarak değil, aynı zamanda bir günlük gibi kullanma fikrini bana öneren, havuzdaki tutor'um Ahmet Kerem Sezgin'e teşekkür etmek istiyorum.

Bana yol gösteren, proje yönetimi başta olmak üzere mentörlük yapan Yusuf Balkan'a ve onun yönlendirmesiyle fikir alışverişinde bulunduğum Ahmet Yasin Dede'ye de ayrıca teşekkür ediyorum. Kendisiyle yaptığım fikir alışverişlerini oldukça verimli buldum.

# Zorlandığım Kısımlar

Proje boyunca zorlandığım bazı kısımlar oldu.

Öncelikle `ft_split` fonksiyonunda zorlandım. LeetCode üzerinde daha önce bu tarz pointer to pointer yapılarıyla ilgili problemler çözmüştüm. Ancak kodlama sürecine ne kadar ara verirsen o kadar zayıflıyorsun, bende de öyle oldu. Teorik olarak bildiğim yapıyı kodlama kısmında uygulamak beni zorladı.

Linked list fonksiyonlarından `ft_lstmap` de beni zorlayan fonksiyonlardan biriydi. Fonksiyonun ne iş yaptığını anlasan bile bir yerden sonra anlama sürecinden uzaklaşabiliyorsun ve tekrar aynı soruya geliyorsun: "ft_lstmap ne yapıyordu?"

Bence en zorlandığım kısım ise orijinal fonksiyonları taklit etme süreciydi. Çünkü orijinal fonksiyonlarda undefined behavior (tanımsız davranış) olması normal kabul ediliyor. Ancak hangi durumun tanımsız davranış olduğunu düşünerek ilerlemek beni zorladı.

Kişisel bilgisayarımda orijinal fonksiyonları kendim yazıp edge case'leri bu şekilde bulmak ve kendi fonksiyonlarıma bu durumları önleyici kontroller eklemek istedim. Ancak 3-4 fonksiyondan sonra bunun oldukça fazla zaman aldığını fark ettim ve yapay zekâdan yardım almaya başladım.

Özellikle `ft_memmove` fonksiyonunda overlap konusunda zorlandım. Çünkü `ft_memmove`, bellek bölgelerinin çakışma ihtimalini de göz önünde bulundurarak kopyalama yapıyor. Bu nedenle if koşulunda overlap olup olmadığını, bir çakışma bulunup bulunmadığını neye göre kontrol etmem gerektiği konusunda zorlandım.

Öncelikle basit fonksiyonları yazarken eğlendim. Özellikle `ft_isprint(int c)` fonksiyonunu geliştirirken macOS işletim sisteminde bulunan `man isprint` dokümantasyonunu inceledim. Burada karakterlerin oktal (8 tabanlı) gösterimlerinin kullanıldığını fark ettim ve kendi fonksiyonumda da bu gösterimden yararlandım. Bu süreçte, derleyicinin oktal olarak yazılan sayıları arka planda nasıl yorumladığını ve ondalık (decimal) değerlere nasıl dönüştürdüğünü merak ederek radix (sayı tabanı) kavramını öğrenme fırsatı buldum.

# En Sevdiğim Kısımlar

Elbette proje içerisinde sevdiğim ve eğlendiğim kısımlar da oldu.

Öncelikle basit fonksiyonları yazarken eğlendim. Özellikle basit fonksiyonlardan `ft_isprint(int c)` kısmında octal (8 tabanlı) gösterimi kullandığım için derleyicinin sayıyı nasıl çevirdiğini gözümle görme fırsatım oldu.

Bu kısmı görmek beni mutlu etti.

Linked list yapıları da bana eğlenceli geldi. Kafamda kutulardan oluşan bir görsel oluşturmak veya bunları deftere, kâğıda çizerek düşünmek oldukça güzeldi.

# Yararlanılan Kaynaklar

Her ne kadar birçok kaynağa bakmış olsam da en çok yararlandığım kaynaklar şunlardı:

**C Programlama Dili Uluslararası Standardı PDF'i**

En çok incelediğim kaynaklardan biri C Programlama Dili Uluslararası Standardı PDF'i oldu.

Bunun dışında aşağıdaki kaynak kodlarını da inceledim.

**Clang kaynak kodları:**

`clang/lib/Lex/LiteralSupport.cpp` dosyasında bulunan şu fonksiyonları inceledim:

- `NumericLiteralParser`
- `ParseNumberStartingWithZero()`
- `GetIntegerValue()`

**Glibc kaynak kodları:**

- [Glibc - malloc dizini](https://github.com/bminor/glibc/tree/master/malloc)

Özellikle `malloc.c` kaynak kodunu inceledim.

İncelediğim kaynak dosyasının başında bulunan açıklama şu şekildeydi:

```c
/*
   Malloc implementation for multiple threads without lock contention.
   Copyright (C) 1996-2026 Free Software Foundation, Inc.
   Copyright The GNU Toolchain Authors.
   This file is part of the GNU C Library.
*/
```

# Yapay Zekâ Kullanımı

Proje sürecinde yapay zekâdan özellikle orijinal fonksiyonların davranışlarını, undefined behavior durumlarını ve farklı edge case senaryolarını araştırmak amacıyla destek aldım.

Başlangıçta orijinal fonksiyonları kendim yazarak farklı senaryoları test etmeyi ve elde ettiğim sonuçlarla kendi fonksiyonlarımı geliştirmeyi hedefledim. Ancak bu yöntemin oldukça fazla zaman aldığını fark ettiğim için bazı noktalarda yapay zekâdan yardım aldım.

Özellikle `ft_memmove` fonksiyonundaki overlap mantığı ve standart fonksiyonların farklı durumlarda gösterdiği davranışları anlamaya çalışırken yapay zekâdan yararlandım.

Yapay zekâyı proje sürecinde bir araştırma ve öğrenme desteği olarak kullandım.