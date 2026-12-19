<p align="center">
    <a href="README.md">English</a>
    <a href="README.es.md">Español</a>
    <strong>日本語</strong>
    <a href="README.no.md">Norsk</a>
</p>

# 数学の問題の解答

このリポジトリには、様々なウェブサイトから集めた、私が解いた数学の問題を掲載しています。C++のスキルを向上させ、コードを使って数学の問題を解く練習をするためのものです。

定期的に新しい問題を追加していきます。

各ファイルには、問題名、問題文、出典元のウェブサイトへのリンク、解答が含まれています。

解答は、解き方を説明するコメントとコードの2つの部分で構成されています。

## 構成

```
exercises/
    project_euler/
        問題.cpp
```

## 使ったウェブサイト

- [Project Euler](https://projecteuler.net/about)

## コンパイル方法

各ファイルにはそれぞれ独自の`main`関数があるため、個別にコンパイルしてください。

```
g++ -std=c++17 -Wall -Wextra exercises/proyect_euler/archivo.cpp -o exe
```

## 注意

Project Eulerでは、問題1から100までの解答のみを公開することが認められています。そのため、このリポジトリには、その範囲の問題の解答のみを掲載しています。