#include <iostream>
#include <cstring>
#include "deque.cpp"
using namespace std;

bool is_polyndrome(string str)
{
	Deque<char> mdeq;
	for (int i = 0; i < str.length(); i++)
	{
		if (str[i] != ' ')
		{
			mdeq.pushback(tolower(str[i]));
		}
	}

	while (not(mdeq.isEmpty()))
	{
		if (mdeq.front() != mdeq.last())
		{
			return false;
		}
		mdeq.popfront();
		mdeq.popback();
	}
	return true;
}


struct Point {
    int x, y;
};

// Определяет, с какой стороны от вектора AB находится точка C
// Если > 0 — C слева, если < 0 — C справа, если = 0 — точки коллинеарны
int orientation(Point A, Point B, Point C) {
    return (B.x - A.x) * (C.y - B.y) - (B.y - A.y) * (C.x - B.x);
}

// Функция для поиска самой левой (или самой нижней при равных x) точки
// Эта точка гарантированно входит в выпуклую оболочку
Point findStart(Point* points, int n) {
    Point start = points[0]; // Изначально принимаем первую точку за самую левую
    for (int i = 1; i < n; i++) {
        // Если встречаем точку с меньшей x-координатой, обновляем start
        // Если x-координаты совпадают, выбираем точку с меньшей y-координатой
        if (points[i].x < start.x || (points[i].x == start.x && points[i].y < start.y)) {
            start = points[i];
        }
    }
    return start;
}

// Сортировка пузырьком точек по полярному углу относительно стартовой точки
// Чем больше левизна относительно стартовой точки, тем раньше точка идет в списке
void sortPoints(Point* points, int n, Point start) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Если точка points[j+1] находится левее точки points[j] относительно start, меняем их местами
            if (orientation(start, points[j], points[j + 1]) < 0) {
                Point temp = points[j];
                points[j] = points[j + 1];
                points[j + 1] = temp;
            }
        }
    }
}
// Реализация алгоритма Грэхема
void grahamScan(Point* points, int n, Deque<Point>& hull) {
    if (n < 3) return; // Минимальное количество точек для выпуклой оболочки — 3

    Point start = findStart(points, n); // Находим стартовую точку
    sortPoints(points, n, start); // Сортируем оставшиеся точки

    hull.pushback(points[0]); // Добавляем первую точку в оболочку
    hull.pushback(points[1]); // Добавляем вторую точку в оболочку

    for (int i = 2; i < n; i++) {
        while (hull.getSize() > 1) {
            Point second = hull.last(); // Вторая вершина стека (последняя добавленная)
            hull.popback(); // Убираем её временно

            if (hull.isEmpty()) { // Проверка, чтобы не вызывать last() у пустого deque
                hull.pushback(second);
                break;
            }

            Point first = hull.last(); // Первая вершина стека (предпоследняя добавленная)

            if (orientation(first, second, points[i]) > 0) { // Проверяем направление поворота
                hull.pushback(second); // Если поворот левый, возвращаем вторую точку
                break;
            }
        }
        hull.pushback(points[i]); // Добавляем новую точку в оболочку
    }
}

// Тестовый пример
int main() {
  
  /*
    Point points[] = { {0, 0}, {0, 1}, {2, 2}, {2, 0}, {2, 4}, {3, 3}, {0, 3}, {1,1} };
    int n = sizeof(points) / sizeof(points[0]);

    Deque<Point> convexHull;
    grahamScan(points, n, convexHull); // Вычисляем выпуклую оболочку

    std::cout << "Convex Hull:\n";
    while (!convexHull.isEmpty()) {
        Point p = convexHull.front();
        convexHull.popfront();
        std::cout << "(" << p.x << ", " << p.y << ")\n"; // Вывод точек оболочки
    }
    return 0;
    */
    
    
    //------------------------------------------------------------
   
  
    
    string str;
    cout << "Input str: ";
    cin >> str;
    if (is_polyndrome(str))
    {
        cout << "is polyndrome";
    }
    else
    {
        cout << "is not polyndrome";
    }
    
   
}
