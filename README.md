[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=20257049)
## Zadanie: Implementacja figur

## Cel zadania
Zaimplementuj klasy zgodzie z diagramem klas

![Diagram klas](kolaikwadraty.png)

i testami jednostkowymi umieszczonymi w:.
- `test_line.cpp`
- `test_point.cpp`
- `test_triangle.cpp`
- `test_circle.cpp`
- `test_quadrilateral.cpp`
- `test_group.cpp`
 
### Dodatkowo:
- Metoda 'flip()' odwraca figurę względem punktu 0,0.
- Metdoa getSurtface() zwraca pole powierzchni figury zgodnie z https://pl.wikipedia.org/wiki/Wz%C3%B3r_Herona i https://pl.wikipedia.org/wiki/Metoda_analityczna_obliczania_p%C3%B3l
- Dla Group pole powierzchni to suma pól powierzchni figur w grupie.
- Metoda 'move(x,y)' przesuwa figurę o wektor (x,y).
- Metoda 'equals(...)' porównuje dwie figury. Zwraca true jeśli figury są identyczne.
- Konstruktor kopiujacy wymaga 'const' w parametrze 'other'. Nie jest to opisane na diagramie klas, ale jest to niezbędne do poprawnego działania programu.
 
### Klasa Circle

Klasa Circle nie została ujęta na diagramie, ale została dodana jako rozszerzenie zadania. Reprezentuje ona okrąg zbudowany na bazie punktu (środek) oraz promienia (radius).
class Circle {
    Point center;
    double radius;

public:
    Circle();
    Circle(Point center, double radius);
    Circle(const Circle& other);

    void flip();                      // Odbicie środka względem (0, 0)
    void move(double x, double y);   // Przesunięcie środka
    double getSurface() const;       // Pole powierzchni: π * r²
    bool equals(const Circle& other) const;
    std::string toString() const;
};

Przykład użycia

Point p(0.0, 0.0);
Circle c(p, 3.0);
std::cout << c.getSurface();  // wypisze: 28.2743...

## Test
Aby uruchomić testy jednostkowe, wykonaj komendę w termnalu:
```bash
make test_line
make test_point
make test_triangle
make test_circle
make test_quadrilateral
make test_group
```

## Odpalenie ponowne bez rekompilacji
```bash
./test_line
./test_point
./test_triangle
./test_quadrilateral
./test_group
./test_circle
```