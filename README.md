# Лабораторна робота № 16
 
**Тема:** Реалізація черги.
 
**Мета:** ознайомитись з поняттям черги, навчитись створювати програми для реалізації черги.
 
**Виконала:** Винарчик Софія, група 4 СОМ
 
---
 
## Завдання
 
Проект «Черга». Написати програму реалізації алгоритму з обов'язковими коментарями.
 
1. Створити чергу цілих чисел. Знайти найбільший елемент черги.
 
 
## Код програми
 
### Оголошення черги, генератора випадкових чисел та функція виводу
```cpp
System::Collections::Generic::Queue<int> myQueue1; // оголошення черги цілих чисел
Random^ rnd = gcnew Random();                       // генератор випадкових чисел (.NET)
 
// виводить вміст черги в listBox1 (зверху початок черги)
void ShowQueue()
{
	listBox1->Items->Clear();                   // очищаємо список
	for each (int value in myQueue1)            // перебираємо чергу від початку до кінця
	{
		listBox1->Items->Add(value.ToString()); // додаємо кожен елемент у список
	}
	if (myQueue1.Count == 0)                    // якщо черга порожня
		listBox1->Items->Add("Черга порожня");
}
```
 
### Кнопка «Додати елементи»
```cpp
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	int size;
	// перевіряємо, чи введено коректне число
	if (!Int32::TryParse(textBox1->Text, size) || size <= 0)
	{
		MessageBox::Show("Введіть коректний розмір черги (ціле число > 0)");
		return;
	}
	if (myQueue1.Count >= size)                 // черга вже заповнена
	{
		MessageBox::Show("Досягнуто ліміт чисел");
		return;
	}
	while (myQueue1.Count < size)               // доки елементів менше, ніж потрібно
	{
		int randomValue = rnd->Next(0, 100);    // випадкове число від 0 до 99
		myQueue1.Enqueue(randomValue);          // Enqueue: додаємо елемент у кінець черги
	}
	ShowQueue();                                // виводимо чергу на форму
}
```
 
### Кнопка «Видалити елемент»
```cpp
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myQueue1.Count > 0)                     // Count: кількість елементів у черзі
	{
		int removed = myQueue1.Dequeue();       // Dequeue: вилучає і повертає перший елемент
		ShowQueue();                            // оновлюємо вивід
		MessageBox::Show("Видалено елемент: " + removed.ToString());
	}
	else
	{
		ShowQueue();                            // покаже "Черга порожня"
	}
}
```
 
### Кнопка «Обчислити»
```cpp
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myQueue1.Count == 0)                    // у порожній черзі максимуму немає
	{
		MessageBox::Show("Черга порожня, спочатку додайте елементи");
		return;
	}
	int max = myQueue1.Peek();                  // Peek: перший елемент без вилучення, беремо його за початковий максимум
	for each (int value in myQueue1)            // проходимо всі елементи черги
	{
		if (value > max)                        // якщо знайшли більший елемент
			max = value;                        // запам'ятовуємо його як новий максимум
	}
	MessageBox::Show("Найбільший елемент черги: " + max.ToString());
}
```
 
---
 
## Результат роботи програми
 
*(вставити скриншоти)*
 
1. Заповнення черги випадковими числами:
 
<img width="1698" height="916" alt="image" src="https://github.com/user-attachments/assets/fa0130c2-4384-4c0f-a729-8649dab0c55c" />

 
2. Видалення елемента з початку черги:
 
<img width="1694" height="989" alt="image" src="https://github.com/user-attachments/assets/873cf3e3-0caa-4217-b171-e657cec9d9ec" />

 
3. Знаходження найбільшого елемента черги:
<img width="1706" height="975" alt="image" src="https://github.com/user-attachments/assets/06bb8f1e-d885-4dab-83db-02374c968f9e" />

 
---
 
## Висновок
 
Під час виконання лабораторної роботи я ознайомилась з поняттям черги як структури даних, що працює за принципом FIFO, та навчилась реалізовувати чергу в C++ Windows Forms за допомогою класу `System::Collections::Generic::Queue<T>`. Я використала методи `Enqueue`, `Dequeue`, `Peek` і властивість `Count`, а також перебір черги циклом `for each`. Створила програму, яка заповнює чергу випадковими цілими числами, вилучає елементи з її початку та знаходить найбільший елемент черги.
 
