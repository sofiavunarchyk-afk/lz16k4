#pragma once
namespace lz16k4 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Mongolian Baiti", 20, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::GreenYellow;
			this->label1->Location = System::Drawing::Point(144, 48);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(1128, 43);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Створити чергу цілих чисел. Знайти найбільший елемент черги.";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(12, 216);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(265, 31);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Введіть розмір черги";
			this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(296, 222);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 26);
			this->textBox1->TabIndex = 2;
			// 
			// listBox1
			// 
			this->listBox1->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 20;
			this->listBox1->Location = System::Drawing::Point(469, 194);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(291, 304);
			this->listBox1->TabIndex = 3;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Firebrick;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->ForeColor = System::Drawing::Color::SeaGreen;
			this->button1->Location = System::Drawing::Point(830, 194);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(367, 128);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Додати елементи";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::DarkViolet;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->ForeColor = System::Drawing::SystemColors::MenuHighlight;
			this->button2->Location = System::Drawing::Point(830, 409);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(367, 127);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Видалити елемент";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::SteelBlue;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button3->ForeColor = System::Drawing::Color::Indigo;
			this->button3->Location = System::Drawing::Point(416, 606);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(364, 111);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Обчислити";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Fuchsia;
			this->ClientSize = System::Drawing::Size(1351, 897);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		System::Collections::Generic::Queue<int> myQueue1; // оголошення черги цілих чисел
		Random^ rnd = gcnew Random();                     // генератор випадкових чисел (.NET)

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

		// кнопка «Додати елементи»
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
			int randomValue = rnd->Next(0, 100);         // випадкове число від 0 до 99
			myQueue1.Enqueue(randomValue);          // Enqueue: додаємо елемент у кінець черги
		}
		ShowQueue();                                // виводимо чергу на форму
	}

		   // кнопка «Видалити елемент»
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

		   // кнопка «Обчислити»: пошук найбільшого елемента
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

		   // порожні обробники, які створив дизайнер (потрібні, щоб програма скомпілювалась)
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
