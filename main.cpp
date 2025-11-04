#include<iostream>
#include<vector>
#include<algorithm>
#include<ctime>


int main() {
setlocale(LC_ALL, "ru");

srand(time(0));

const size_t n=5;
const size_t m=10;

std::vector<std::vector<int>> v(n, (std::vector<int>(m)));
std::vector<std::vector<int>> vSquare(n, (std::vector<int>(m)));

std::cout<<"Вывод рандомных чисел: "<<std::endl;
for(size_t i=0; i<v.size(); i++) {
   for(size_t j=0; j<v[i].size(); j++) {
   
    v[i][j]=rand()%10;
    std::cout<<v[i][j]<<" ";
  } 
    std::cout<<std::endl;

}

for(size_t i=0; i<v.size(); i++){

std::transform(v[i].begin(), v[i].end(), vSquare[i].begin(), [] (int x){return x*x;} );

}

std::cout<<"Вывод рандомных чисел в квадрат: "<<std::endl;
for(size_t i=0; i<v.size(); i++) {
   for(size_t j=0; j<v[i].size(); j++) {   
    
    std::cout<<vSquare[i][j]<<" ";
  } 
    std::cout<<std::endl;

}


return 0;
}




// int main(){

//     int arr[5]={1,2, 3, 8, 6};
//     std::cout<<arr[1]<<std::endl;
         
//     VecIterator v(arr);
    

// #include <iostream>  // Подключаем библиотеку для вывода (для демонстрации, не обязательно для класса)

// class VectorIterator {  // Определяем класс VectorIterator, который будет нашим простым iterator'ом для vector'а
// private:  // Секция private: здесь хранятся внутренние данные, недоступные снаружи
//     int* ptr;  // Указатель на текущий элемент в массиве (вектор хранит данные в непрерывной памяти, как массив)

// public:  // Секция public: здесь методы и операторы, которые можно использовать снаружи
//     // Конструктор: инициализирует iterator с указателем на элемент
//     VectorIterator(int* p) : ptr(p) {}  // Принимаем указатель p и присваиваем его ptr; это как "установить закладку" на конкретное место

//     // Оператор разыменования: возвращает значение по указателю (как *it в коде)
//     int& operator*() {  // Возвращаем ссылку на int (чтобы можно было менять значение)
//         return *ptr;  // Разыменовываем ptr: получаем значение по адресу
//     }

//     // Оператор инкремента (префиксный): перемещает iterator на следующий элемент
//     VectorIterator& operator++() {  // Возвращаем ссылку на себя (для цепочки вызовов, как ++it)
//         ++ptr;  // Увеличиваем указатель на 1 (в векторе элементы идут подряд, так что следующий адрес = текущий + sizeof(int))
//         return *this;  // Возвращаем себя, чтобы можно было писать ++it; или it++
//     }

//     // Оператор декремента (префиксный): перемещает iterator на предыдущий элемент
//     VectorIterator& operator--() {  // Аналогично инкременту, но назад
//         --ptr;  // Уменьшаем указатель на 1
//         return *this;
//     }

//     // Оператор сравнения на равенство: проверяет, указывают ли два iterator'а на одно место
//     bool operator==(const VectorIterator& other) const {  // const значит, что метод не меняет объект; other — другой iterator
//         return ptr == other.ptr;  // Сравниваем указатели: если они равны, iterator'ы равны
//     }

//     // Оператор сравнения на неравенство: обратное от ==
//     bool operator!=(const VectorIterator& other) const {  // Просто отрицание ==
//         return ptr != other.ptr;
//     }

//     // Дополнительно: оператор для арифметики (например, it + 5)
//     VectorIterator operator+(int n) const {  // Возвращаем новый iterator, смещённый на n элементов вперёд
//         return VectorIterator(ptr + n);  // Создаём новый объект с указателем ptr + n (поскольку элементы подряд)
//     }

//     // Оператор для вычитания (it - 5)
//     VectorIterator operator-(int n) const {  // Аналогично, но назад
//         return VectorIterator(ptr - n);
//     }
// };

// // Пример использования (не часть класса, но для демонстрации)
// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};  // Имитируем массив vector'а (вектор хранит данные так же)
//     VectorIterator it(arr);  // Создаём iterator на начало массива
//     std::cout << *it << std::endl;  // Выводим 1 (значение по iterator'у)
//     ++it;  // Переходим к следующему
//     std::cout << *it << std::endl;  // Выводим 2
//     it = it + 2;  // Смещаемся ещё на 2 (теперь на 4)
//     std::cout << *it << std::endl;  // Выводим 4
//     return 0;
// }


    
//     const size_t size=5;
//     std::vector<std::vector<int>> v(size, std::vector<int>(size));
 
//     for(size_t i=0; i<v.size(); i++){
//       for(size_t j=0; j<v.size(); j++){
//         v[i][j]=(i+1)*(j+1);
// }
//     }

//     for(auto it=v.begin(); it!=v.end(); it++){
//         for(auto iter=it->begin(); iter!=it->end(); iter++){
         
//            std::cout<<*iter<<" ";
//         }
//         std::cout<<std::endl;
//     }


//   return 0;
// }