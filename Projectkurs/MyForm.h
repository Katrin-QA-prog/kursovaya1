#pragma once

#include <cstdlib>
#include <ctime>
namespace Projectkurs {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::RichTextBox^ txtmatr;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ btnmatrvvod;
	private: System::Windows::Forms::TextBox^ txtvvod;


	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ lblmatr;

	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ btnmatrvivod;
	private: System::Windows::Forms::TextBox^ txtvivod;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Button^ btnReset1;
	private: System::Windows::Forms::TextBox^ txtmax;

	private: System::Windows::Forms::TextBox^ txtmin;

	private: System::Windows::Forms::TextBox^ txtN;

	private: System::Windows::Forms::Button^ btngenmatr;
	private: System::Windows::Forms::Button^ btnOper1;
	private: System::Windows::Forms::Label^ label10;

	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ txtkolvo;
	private: System::Windows::Forms::Label^ label12;

	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::RichTextBox^ txtstr;

	private: System::Windows::Forms::TextBox^ txtsimb;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label16;





	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->btnOper1 = (gcnew System::Windows::Forms::Button());
			this->btnReset1 = (gcnew System::Windows::Forms::Button());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->btngenmatr = (gcnew System::Windows::Forms::Button());
			this->txtmax = (gcnew System::Windows::Forms::TextBox());
			this->txtmin = (gcnew System::Windows::Forms::TextBox());
			this->txtN = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->btnmatrvivod = (gcnew System::Windows::Forms::Button());
			this->txtvivod = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->btnmatrvvod = (gcnew System::Windows::Forms::Button());
			this->txtvvod = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->lblmatr = (gcnew System::Windows::Forms::Label());
			this->txtmatr = (gcnew System::Windows::Forms::RichTextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->txtsimb = (gcnew System::Windows::Forms::TextBox());
			this->txtstr = (gcnew System::Windows::Forms::RichTextBox());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->txtkolvo = (gcnew System::Windows::Forms::TextBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->groupBox1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(793, 586);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->btnOper1);
			this->tabPage1->Controls->Add(this->btnReset1);
			this->tabPage1->Controls->Add(this->groupBox1);
			this->tabPage1->Controls->Add(this->btnmatrvivod);
			this->tabPage1->Controls->Add(this->txtvivod);
			this->tabPage1->Controls->Add(this->label6);
			this->tabPage1->Controls->Add(this->btnmatrvvod);
			this->tabPage1->Controls->Add(this->txtvvod);
			this->tabPage1->Controls->Add(this->label5);
			this->tabPage1->Controls->Add(this->lblmatr);
			this->tabPage1->Controls->Add(this->txtmatr);
			this->tabPage1->Controls->Add(this->label4);
			this->tabPage1->Controls->Add(this->label3);
			this->tabPage1->Controls->Add(this->label2);
			this->tabPage1->Controls->Add(this->label1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(785, 557);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Задание 1";
			this->tabPage1->UseVisualStyleBackColor = true;
			this->tabPage1->Click += gcnew System::EventHandler(this, &MyForm::tabPage1_Click);
			// 
			// btnOper1
			// 
			this->btnOper1->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->btnOper1->Location = System::Drawing::Point(360, 468);
			this->btnOper1->Name = L"btnOper1";
			this->btnOper1->Size = System::Drawing::Size(126, 29);
			this->btnOper1->TabIndex = 14;
			this->btnOper1->Text = L"Преобразовать";
			this->btnOper1->UseVisualStyleBackColor = true;
			this->btnOper1->Click += gcnew System::EventHandler(this, &MyForm::btnOper1_Click);
			// 
			// btnReset1
			// 
			this->btnReset1->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->btnReset1->Location = System::Drawing::Point(360, 504);
			this->btnReset1->Name = L"btnReset1";
			this->btnReset1->Size = System::Drawing::Size(126, 23);
			this->btnReset1->TabIndex = 13;
			this->btnReset1->Text = L"Сброс";
			this->btnReset1->UseVisualStyleBackColor = true;
			this->btnReset1->Click += gcnew System::EventHandler(this, &MyForm::btnReset1_Click);
			// 
			// groupBox1
			// 
			this->groupBox1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->groupBox1->Controls->Add(this->btngenmatr);
			this->groupBox1->Controls->Add(this->txtmax);
			this->groupBox1->Controls->Add(this->txtmin);
			this->groupBox1->Controls->Add(this->txtN);
			this->groupBox1->Controls->Add(this->label9);
			this->groupBox1->Controls->Add(this->label8);
			this->groupBox1->Controls->Add(this->label7);
			this->groupBox1->Location = System::Drawing::Point(8, 362);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(346, 170);
			this->groupBox1->TabIndex = 12;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Генерация";
			// 
			// btngenmatr
			// 
			this->btngenmatr->Location = System::Drawing::Point(201, 134);
			this->btngenmatr->Name = L"btngenmatr";
			this->btngenmatr->Size = System::Drawing::Size(133, 23);
			this->btngenmatr->TabIndex = 6;
			this->btngenmatr->Text = L"Сгенерировать";
			this->btngenmatr->UseVisualStyleBackColor = true;
			this->btngenmatr->Click += gcnew System::EventHandler(this, &MyForm::btngenmatr_Click);
			// 
			// txtmax
			// 
			this->txtmax->Location = System::Drawing::Point(201, 87);
			this->txtmax->Name = L"txtmax";
			this->txtmax->Size = System::Drawing::Size(133, 22);
			this->txtmax->TabIndex = 5;
			this->txtmax->TextChanged += gcnew System::EventHandler(this, &MyForm::txtmax_TextChanged);
			this->txtmax->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txtmax_KeyPress);
			// 
			// txtmin
			// 
			this->txtmin->Location = System::Drawing::Point(201, 54);
			this->txtmin->Name = L"txtmin";
			this->txtmin->Size = System::Drawing::Size(133, 22);
			this->txtmin->TabIndex = 4;
			this->txtmin->TextChanged += gcnew System::EventHandler(this, &MyForm::txtmin_TextChanged);
			this->txtmin->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txtmin_KeyPress);
			// 
			// txtN
			// 
			this->txtN->Location = System::Drawing::Point(201, 22);
			this->txtN->Name = L"txtN";
			this->txtN->Size = System::Drawing::Size(133, 22);
			this->txtN->TabIndex = 3;
			this->txtN->TextChanged += gcnew System::EventHandler(this, &MyForm::txtN_TextChanged);
			this->txtN->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txtN_KeyPress);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(7, 87);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(188, 16);
			this->label9->TabIndex = 2;
			this->label9->Text = L"Макс. значение диапозона:";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(7, 54);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(182, 16);
			this->label8->TabIndex = 1;
			this->label8->Text = L"Мин. значение диапозона:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(7, 22);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(63, 16);
			this->label7->TabIndex = 0;
			this->label7->Text = L"Число N:";
			// 
			// btnmatrvivod
			// 
			this->btnmatrvivod->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnmatrvivod->Location = System::Drawing::Point(548, 504);
			this->btnmatrvivod->Name = L"btnmatrvivod";
			this->btnmatrvivod->Size = System::Drawing::Size(131, 23);
			this->btnmatrvivod->TabIndex = 11;
			this->btnmatrvivod->Text = L"Вывод в файл";
			this->btnmatrvivod->UseVisualStyleBackColor = true;
			this->btnmatrvivod->Click += gcnew System::EventHandler(this, &MyForm::btnmatrvivod_Click);
			// 
			// txtvivod
			// 
			this->txtvivod->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->txtvivod->Location = System::Drawing::Point(548, 475);
			this->txtvivod->Name = L"txtvivod";
			this->txtvivod->Size = System::Drawing::Size(131, 22);
			this->txtvivod->TabIndex = 10;
			// 
			// label6
			// 
			this->label6->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(545, 455);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(134, 16);
			this->label6->TabIndex = 9;
			this->label6->Text = L"Имя файла вывода:";
			// 
			// btnmatrvvod
			// 
			this->btnmatrvvod->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnmatrvvod->Location = System::Drawing::Point(545, 414);
			this->btnmatrvvod->Name = L"btnmatrvvod";
			this->btnmatrvvod->Size = System::Drawing::Size(134, 23);
			this->btnmatrvvod->TabIndex = 8;
			this->btnmatrvvod->Text = L"Ввод из файла";
			this->btnmatrvvod->UseVisualStyleBackColor = true;
			this->btnmatrvvod->Click += gcnew System::EventHandler(this, &MyForm::btnmatrvvod_Click);
			// 
			// txtvvod
			// 
			this->txtvvod->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->txtvvod->Location = System::Drawing::Point(545, 385);
			this->txtvvod->Name = L"txtvvod";
			this->txtvvod->Size = System::Drawing::Size(134, 22);
			this->txtvvod->TabIndex = 7;
			this->txtvvod->TextChanged += gcnew System::EventHandler(this, &MyForm::txtvvod_TextChanged);
			// 
			// label5
			// 
			this->label5->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(542, 362);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(125, 16);
			this->label5->TabIndex = 6;
			this->label5->Text = L"Имя файла ввода:";
			// 
			// lblmatr
			// 
			this->lblmatr->AutoSize = true;
			this->lblmatr->Location = System::Drawing::Point(11, 104);
			this->lblmatr->Name = L"lblmatr";
			this->lblmatr->Size = System::Drawing::Size(128, 16);
			this->lblmatr->TabIndex = 5;
			this->lblmatr->Text = L"Матрица A (2Nx2N)";
			// 
			// txtmatr
			// 
			this->txtmatr->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->txtmatr->Font = (gcnew System::Drawing::Font(L"Consolas", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->txtmatr->Location = System::Drawing::Point(6, 126);
			this->txtmatr->Name = L"txtmatr";
			this->txtmatr->Size = System::Drawing::Size(771, 229);
			this->txtmatr->TabIndex = 4;
			this->txtmatr->Text = L"";
			this->txtmatr->WordWrap = false;
			this->txtmatr->TextChanged += gcnew System::EventHandler(this, &MyForm::txtmatr_TextChanged);
			this->txtmatr->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txtmatr_KeyPress);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(8, 75);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(510, 16);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Получить новую матрицу, переставляя ее блоки размера n×n крест-накрест.";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(8, 59);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(428, 16);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Задание: дана действительная квадратная матрица порядка 2n.";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(8, 43);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(83, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Вариант 99.";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(7, 7);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(205, 22);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Двумерные массивы";
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->button4);
			this->tabPage2->Controls->Add(this->textBox2);
			this->tabPage2->Controls->Add(this->label17);
			this->tabPage2->Controls->Add(this->button3);
			this->tabPage2->Controls->Add(this->textBox1);
			this->tabPage2->Controls->Add(this->label16);
			this->tabPage2->Controls->Add(this->label13);
			this->tabPage2->Controls->Add(this->txtsimb);
			this->tabPage2->Controls->Add(this->txtstr);
			this->tabPage2->Controls->Add(this->label15);
			this->tabPage2->Controls->Add(this->label14);
			this->tabPage2->Controls->Add(this->button2);
			this->tabPage2->Controls->Add(this->button1);
			this->tabPage2->Controls->Add(this->txtkolvo);
			this->tabPage2->Controls->Add(this->label12);
			this->tabPage2->Controls->Add(this->label11);
			this->tabPage2->Controls->Add(this->label10);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(785, 557);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Задание 2";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(619, 102);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(158, 23);
			this->button4->TabIndex = 18;
			this->button4->Text = L"Вывод из файла";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(513, 102);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 22);
			this->textBox2->TabIndex = 17;
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Location = System::Drawing::Point(390, 105);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(117, 16);
			this->label17->TabIndex = 16;
			this->label17->Text = L"Вывод из файла:";
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(247, 99);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(137, 23);
			this->button3->TabIndex = 15;
			this->button3->Text = L"Ввод из файла";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(128, 100);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 22);
			this->textBox1->TabIndex = 14;
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Location = System::Drawing::Point(13, 107);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(108, 16);
			this->label16->TabIndex = 13;
			this->label16->Text = L"Ввод из файла:";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Location = System::Drawing::Point(13, 69);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(128, 16);
			this->label13->TabIndex = 12;
			this->label13->Text = L"Искомые символы:";
			// 
			// txtsimb
			// 
			this->txtsimb->Location = System::Drawing::Point(159, 69);
			this->txtsimb->Name = L"txtsimb";
			this->txtsimb->Size = System::Drawing::Size(618, 22);
			this->txtsimb->TabIndex = 11;
			this->txtsimb->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txtsimb->TextChanged += gcnew System::EventHandler(this, &MyForm::txtsimb_TextChanged);
			// 
			// txtstr
			// 
			this->txtstr->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->txtstr->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->txtstr->Location = System::Drawing::Point(16, 153);
			this->txtstr->Name = L"txtstr";
			this->txtstr->Size = System::Drawing::Size(761, 314);
			this->txtstr->TabIndex = 10;
			this->txtstr->Text = L"";
			this->txtstr->WordWrap = false;
			// 
			// label15
			// 
			this->label15->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label15->AutoSize = true;
			this->label15->Location = System::Drawing::Point(8, 50);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(677, 16);
			this->label15->TabIndex = 9;
			this->label15->Text = L"Задание: Дана строка. Определить, сколько раз входит в нее группа букв, введенная"
				L" пользователем.";
			// 
			// label14
			// 
			this->label14->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(8, 34);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(90, 16);
			this->label14->TabIndex = 8;
			this->label14->Text = L"Вариант 206.";
			// 
			// button2
			// 
			this->button2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->button2->Location = System::Drawing::Point(175, 517);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(127, 32);
			this->button2->TabIndex = 6;
			this->button2->Text = L"Сброс";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button1
			// 
			this->button1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->button1->Location = System::Drawing::Point(16, 517);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(127, 32);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Подсчитать";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// txtkolvo
			// 
			this->txtkolvo->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->txtkolvo->Location = System::Drawing::Point(16, 489);
			this->txtkolvo->Name = L"txtkolvo";
			this->txtkolvo->ReadOnly = true;
			this->txtkolvo->Size = System::Drawing::Size(763, 22);
			this->txtkolvo->TabIndex = 4;
			// 
			// label12
			// 
			this->label12->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(13, 470);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(170, 16);
			this->label12->TabIndex = 3;
			this->label12->Text = L"Количество повторений:";
			// 
			// label11
			// 
			this->label11->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(13, 134);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(57, 16);
			this->label11->TabIndex = 1;
			this->label11->Text = L"Строка:";
			// 
			// label10
			// 
			this->label10->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->Location = System::Drawing::Point(6, 12);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(167, 22);
			this->label10->TabIndex = 0;
			this->label10->Text = L"Обработка строк";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->AutoSize = true;
			this->ClientSize = System::Drawing::Size(793, 586);
			this->Controls->Add(this->tabControl1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Name = L"MyForm";
			this->Text = L"Курсовая работа";
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void btngenmatr_Click(System::Object^ sender, System::EventArgs^ e) 
{
	// Проверка на пустые поля
    if (String::IsNullOrWhiteSpace(txtN->Text) || String::IsNullOrWhiteSpace(txtmax->Text) || String::IsNullOrWhiteSpace(txtmin->Text))
    {
        this->txtN->BackColor = System::Drawing::Color::LightPink;
        this->txtmin->BackColor = System::Drawing::Color::LightPink;
        this->txtmax->BackColor = System::Drawing::Color::LightPink;
        MessageBox::Show("Заполните пустые поля!");
        return;
    }

    int N = Convert::ToInt32(txtN->Text);
    int min = Convert::ToInt32(txtmin->Text);
    int max = Convert::ToInt32(txtmax->Text);
    int size = 2 * N;  

    // Если min > max, меняем их местами
    if (min > max) 
	{
        txtmin->Text = max.ToString();
        txtmax->Text = min.ToString();
        int temp = min;
        min = max;
        max = temp;
    }

    array<array<int>^>^ matrix = gcnew array<array<int>^>(size);
    Random^ rnd = gcnew Random();

    // Заполняем матрицу случайными числами
    for (int i = 0; i < size; i++) 
	{
        matrix[i] = gcnew array<int>(size);
        for (int j = 0; j < size; j++) {
            matrix[i][j] = rnd->Next(min, max + 1);
        }
    }

    // Находим максимальную длину числа в каждом столбце
    array<int>^ columnWidths = gcnew array<int>(size);
    for (int j = 0; j < size; j++) 
	{
        int maxWidth = 0;
        for (int i = 0; i < size; i++) {
            int numLength = matrix[i][j].ToString()->Length;
            if (numLength > maxWidth) {
                maxWidth = numLength;
            }
        }
        columnWidths[j] = maxWidth;
    }

    // Формируем строку с выравниванием
    System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder();
    for (int i = 0; i < size; i++) 
	{
        for (int j = 0; j < size; j++) 
		{
            String^ numStr = matrix[i][j].ToString();
            // Добавляем пробелы слева, чтобы выровнять по максимальной ширине столбца
            sb->Append(numStr->PadLeft(columnWidths[j]));
            if (j < size - 1) sb->Append(" ");  // Пробел между числами
        }
        sb->AppendLine();
    }

    txtmatr->Text = sb->ToString();
}
private: String^ originalMatrix;  // Изначальная матрица
private: bool isSaved;           // Флаг сохранения

	private: String^ CleanMatrixString(String^ input) 
	{
		if (String::IsNullOrWhiteSpace(input)) 
		{
			return "";
		}

		System::Text::StringBuilder^ cleanText = gcnew System::Text::StringBuilder();
		bool lastWasSpace = false;
		bool lastWasNewLine = false;

		for (int i = 0; i < input->Length; i++) 
		{
			wchar_t c = input[i];

			// Обработка переноса строки (сохраняем только \n)
			if (c == '\r' && i + 1 < input->Length && input[i + 1] == '\n') 
			{
				// Пропускаем \r, обработаем \n на следующей итерации
				continue;
			}
			else if (c == '\n' || c == '\r') 
			{
				if (!lastWasNewLine) 
				{
					cleanText->AppendLine();
					lastWasNewLine = true;
					lastWasSpace = false;
				}
			}
			// Обработка цифр
			else if (Char::IsDigit(c)) 
			{
				if (lastWasSpace && !lastWasNewLine && cleanText->Length > 0) 
				{
					cleanText->Append(" ");
				}
				cleanText->Append(c);
				lastWasSpace = false;
				lastWasNewLine = false;
			}
			// Обработка минуса (только перед цифрой)
			else if (c == '-') 
			{
				if (i + 1 < input->Length && Char::IsDigit(input[i + 1])) 
				{
					if (i == 0 || input[i - 1] == ' ' || input[i - 1] == '\t' ||
						input[i - 1] == '\n' || input[i - 1] == '\r') 
					{

						if (lastWasSpace && !lastWasNewLine && cleanText->Length > 0) 
						{
							cleanText->Append(" ");
						}
						cleanText->Append(c);
						lastWasSpace = false;
						lastWasNewLine = false;
					}
				}
			}
			else if (c == ' ' || c == '\t') 
			{
				if (!lastWasSpace && !lastWasNewLine) 
				{
					lastWasSpace = true;
				}
			}
		}
		// Убираем лишние пробелы в начале и конце строк
		String^ result = cleanText->ToString();
		array<String^>^ lines = result->Split('\n');
		System::Text::StringBuilder^ finalResult = gcnew System::Text::StringBuilder();

		for (int i = 0; i < lines->Length; i++) 
		{
			String^ line = lines[i]->Trim();
			if (!String::IsNullOrWhiteSpace(line)) 
			{
				finalResult->AppendLine(line);
			}
		}

		return finalResult->ToString()->TrimEnd();
	}

		   // -------------------- ФУНКЦИЯ ФОРМАТИРОВАНИЯ МАТРИЦЫ --------------------
String^ FormatMatrix(String^ matrixText)
{
    array<String^>^ allRows = matrixText->Split('\n');
    System::Collections::Generic::List<String^>^ validRows =
        gcnew System::Collections::Generic::List<String^>();

    // Фильтруем непустые строки
    for each (String ^ row in allRows)
    {
        if (!String::IsNullOrWhiteSpace(row))
        {
            validRows->Add(row);
        }
    }

    if (validRows->Count == 0) return matrixText;

    // Создаем матрицу
    array<array<String^>^>^ matrix = gcnew array<array<String^>^>(validRows->Count);
    for (int i = 0; i < validRows->Count; i++)
    {
        array<String^>^ elements = validRows[i]->Trim()->Split(
            gcnew array<wchar_t>{' ', '\t'},
            StringSplitOptions::RemoveEmptyEntries);
        matrix[i] = elements;
    }

    // Определяем максимальное число столбцов
    int maxColumns = 0;
    for (int i = 0; i < matrix->Length; i++)
    {
        if (matrix[i]->Length > maxColumns)
            maxColumns = matrix[i]->Length;
    }

    // Определяем ширину каждого столбца
    array<int>^ columnWidths = gcnew array<int>(maxColumns);
    for (int j = 0; j < maxColumns; j++)
    {
        int maxWidth = 0;
        for (int i = 0; i < matrix->Length; i++)
        {
            if (j < matrix[i]->Length)
            {
                if (matrix[i][j]->Length > maxWidth)
                    maxWidth = matrix[i][j]->Length;
            }
        }
        columnWidths[j] = maxWidth;
    }

    // Формируем строку результата
    System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder();
    for (int i = 0; i < matrix->Length; i++)
    {
        for (int j = 0; j < matrix[i]->Length; j++)
        {
            sb->Append(matrix[i][j]->PadLeft(columnWidths[j]));
            if (j < matrix[i]->Length - 1) sb->Append(" ");
        }
        if (i < matrix->Length - 1) sb->AppendLine();
    }

    return sb->ToString();
}


private: System::Void btnmatrvvod_Click(System::Object^ sender, System::EventArgs^ e) 
{
	OpenFileDialog^ openFileDialog1 = gcnew OpenFileDialog;
	openFileDialog1->Title = "Открыть файл с матрицей";
	openFileDialog1->InitialDirectory = "c:\\";
	openFileDialog1->Filter = "txt files (*.txt)|*.txt|All files (*.*)|*.*";
	openFileDialog1->FilterIndex = 1;
	openFileDialog1->ShowReadOnly = false;
	openFileDialog1->RestoreDirectory = true;

	if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) 
	{
		// Выводим имя файла в txtvvod
		txtvvod->Text = System::IO::Path::GetFileName(openFileDialog1->FileName);

		String^ fileContent = File::ReadAllText(openFileDialog1->FileName);
		String^ cleanedContent = CleanMatrixString(fileContent);

		// Сохраняем оригинальную матрицу
		originalMatrix = cleanedContent;
		isSaved = false;  // Сбрасываем флаг сохранения

		// Разбиваем текст на строки и убираем пустые
		array<String^>^ allRows = cleanedContent->Split('\n');
		System::Collections::Generic::List<String^>^ validRows =
			gcnew System::Collections::Generic::List<String^>();

		for each (String ^ row in allRows) 
		{
			if (!String::IsNullOrWhiteSpace(row)) 
			{
				validRows->Add(row);
			}
		}

		int size = validRows->Count;
		if (size == 0) {
			txtmatr->Text = cleanedContent;
			return;
		}

		// Создаем матрицу и заполняем её
		array<array<String^>^>^ matrix = gcnew array<array<String^>^>(size);
		for (int i = 0; i < size; i++) 
		{
			array<String^>^ elements = validRows[i]->Trim()->Split(
				gcnew array<wchar_t>{' ', '\t'},
				StringSplitOptions::RemoveEmptyEntries);

			matrix[i] = gcnew array<String^>(elements->Length);
			for (int j = 0; j < elements->Length; j++) 
			{
				matrix[i][j] = elements[j];
			}
		}

		// Определяем количество столбцов (по максимальной длине строки)
		int columns = 0;
		for (int i = 0; i < size; i++) 
		{
			if (matrix[i]->Length > columns) 
			{
				columns = matrix[i]->Length;
			}
		}

		// Определяем максимальную ширину каждого столбца
		array<int>^ columnWidths = gcnew array<int>(columns);
		for (int j = 0; j < columns; j++) 
		{
			int maxWidth = 0;
			for (int i = 0; i < size; i++) 
			{
				if (j < matrix[i]->Length) 
				{
					String^ numStr = matrix[i][j];
					if (numStr->Length > maxWidth) 
					{
						maxWidth = numStr->Length;
					}
				}
			}
			columnWidths[j] = maxWidth;
		}

		// Очищаем RichTextBox перед выводом
		txtmatr->Clear();

		// Формируем результат с выравниванием
		for (int i = 0; i < size; i++) 
		{
			for (int j = 0; j < matrix[i]->Length; j++) 
			{
				String^ numStr = matrix[i][j];
				String^ paddedNumStr = numStr->PadLeft(columnWidths[j]);
				txtmatr->AppendText(paddedNumStr);

				if (j < matrix[i]->Length - 1) 
				{
					txtmatr->AppendText(" "); 
				}
			}
			txtmatr->AppendText("\n");
		}
	}
}
private: System::Void btnmatrvivod_Click(System::Object^ sender, System::EventArgs^ e)
{
	if (String::IsNullOrWhiteSpace(originalMatrix))
	{
		MessageBox::Show("Нет данных для сохранения. Сначала введите матрицу.", "Ошибка");
		return;
	}

	if (isSaved)
	{
		MessageBox::Show("Результат уже был сохранен в файл.", "Информация");
		return;
	}

	SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
	saveFileDialog1->Title = "Сохранить результат";
	saveFileDialog1->InitialDirectory = "c:\\";
	saveFileDialog1->Filter = "txt files (*.txt)|*.txt|All files (*.*)|*.*";
	saveFileDialog1->FilterIndex = 1;
	saveFileDialog1->RestoreDirectory = true;

	if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			// Выводим имя файла в txtvivod
			txtvivod->Text = System::IO::Path::GetFileName(saveFileDialog1->FileName);

			System::IO::StreamWriter^ writer;

			// Если файл существует — дописываем
			if (System::IO::File::Exists(saveFileDialog1->FileName))
			{
				writer = gcnew System::IO::StreamWriter(saveFileDialog1->FileName, true, System::Text::Encoding::UTF8);
				writer->WriteLine();
				writer->WriteLine("=" + gcnew String('=', 50));
				writer->WriteLine();
			}
			else
			{
				writer = gcnew System::IO::StreamWriter(saveFileDialog1->FileName, false, System::Text::Encoding::UTF8);
			}

			// Записываем изначальную матрицу
			writer->WriteLine("Изначальная матрица:");
			writer->WriteLine(FormatMatrix(originalMatrix));
			writer->WriteLine();

			// Записываем преобразованную матрицу
			writer->WriteLine("Преобразованная матрица:");
			writer->WriteLine(FormatMatrix(txtmatr->Text));
			writer->WriteLine();

			writer->Close();

			isSaved = true;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Ошибка при сохранении файла: " + ex->Message, "Ошибка");
		}
	}
}

private: System::Void btnOper1_Click(System::Object^ sender, System::EventArgs^ e) 
{
	// Получаем текст матрицы и разбиваем на строки, убираем пустые
	array<String^>^ allRows = txtmatr->Text->Split('\n');

	// Фильтруем только непустые строки
	System::Collections::Generic::List<String^>^ validRows =
		gcnew System::Collections::Generic::List<String^>();

	for each(String ^ row in allRows) 
	{
		if (!String::IsNullOrWhiteSpace(row)) 
		{
			validRows->Add(row);
		}
	}

	int size = validRows->Count;

	// Проверяем, что размер четный (для матрицы 2n x 2n)
	if (size % 2 != 0) 
	{
		MessageBox::Show("Матрица должна иметь четный размер для операции замены квадрантов!", "Ошибка");
		return;
	}

	int n = size / 2;

	// Создаем матрицу и заполняем её
	array<array<int>^>^ matrix = gcnew array<array<int>^>(size);
	for (int i = 0; i < size; i++) 
	{
		// Разбиваем по любым пробелам и убираем пустые элементы
		array<String^>^ elements = validRows[i]->Trim()->Split(
			gcnew array<wchar_t>{' ', '\t'},
			StringSplitOptions::RemoveEmptyEntries);

		matrix[i] = gcnew array<int>(size);
		for (int j = 0; j < elements->Length && j < size; j++) 
		{
			matrix[i][j] = Convert::ToInt32(elements[j]);
		}
	}

	// Меняем квадранты крест-накрест (A↔D, B↔C)
	for (int i = 0; i < n; i++) 
	{
		for (int j = 0; j < n; j++) 
		{
			// Временные переменные для обмена
			int temp1 = matrix[i][j];           // A
			int temp2 = matrix[i][j + n];       // B

			// A ↔ D, B ↔ C
			matrix[i][j] = matrix[i + n][j + n];     // D->A
			matrix[i][j + n] = matrix[i + n][j];     // C->B
			matrix[i + n][j + n] = temp1;            // A->D
			matrix[i + n][j] = temp2;                // B->C
		}
	}
	array<int>^ columnWidths = gcnew array<int>(size);
	for (int j = 0; j < size; j++) 
	{
		int maxWidth = 0;
		for (int i = 0; i < size; i++) 
		{
			String^ numStr = matrix[i][j].ToString();
			if (numStr->Length > maxWidth) 
			{
				maxWidth = numStr->Length;
			}
		}
		columnWidths[j] = maxWidth;
	}

	// Очищаем RichTextBox перед выводом
	txtmatr->Clear();

	// Формируем результат с выравниванием и подсветкой
	for (int i = 0; i < size; i++) 
	{
		for (int j = 0; j < size; j++) 
		{
			String^ numStr = matrix[i][j].ToString();
			String^ paddedNumStr = numStr->PadLeft(columnWidths[j]);

			// Проверяем, является ли текущий элемент левым верхним в одном из 4-х квадрантов
			bool isCorner = (i % n == 0) && (j % n == 0);

			if (isCorner) 
			{
				// Подсвечиваем красным
				txtmatr->SelectionColor = System::Drawing::Color::Red;
				txtmatr->AppendText(paddedNumStr);
				txtmatr->SelectionColor = txtmatr->ForeColor; // Возвращаем обычный цвет
			}
			else 
			{
				txtmatr->AppendText(paddedNumStr);
			}

			if (j < size - 1) 
			{
				txtmatr->AppendText(" "); 
			}
		}
		txtmatr->AppendText("\n");
	}
}
private: System::Void btnReset1_Click(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtmatr->Text = L"";
	this->txtvvod->Text = L"";
	this->txtvivod->Text = L"";
}
private: System::Void tabPage1_Click(System::Object^ sender, System::EventArgs^ e) 
{
}
private: System::Void txtN_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) 
{
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != 8) 
	{
		e->Handled = true;
		return;
	}
}
private: System::Void txtmin_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) 
{
	TextBox^ textBox = (TextBox^)sender;
	String^ text = textBox->Text;
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != '-' && e->KeyChar != 8) 
	{
		e->Handled = true;
		return;
	}
	if (e->KeyChar == '-' && text->Contains("-")) 
	{
		e->Handled = true;
		return;
	}
	if (text->Contains("-")) 
	{
		int minusPos = text->IndexOf("-");
		int cursorPos = textBox->SelectionStart;
		if (cursorPos > minusPos && text->Substring(minusPos + 1)->Length >= 1) 
		{
			if (!Char::IsDigit(e->KeyChar) && e->KeyChar != 8) 
			{
				e->Handled = true;
			}
		}
	}
}
private: System::Void txtmax_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) 
{
	TextBox^ textBox = (TextBox^)sender;
	String^ text = textBox->Text;
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != '-' && e->KeyChar != 8) 
	{
		e->Handled = true;
		return;
	}
	if (e->KeyChar == '-' && text->Contains("-")) 
	{
		e->Handled = true;
		return;
	}

	if (text->Contains("-")) {
		int minusPos = text->IndexOf("-");
		int cursorPos = textBox->SelectionStart;
		if (cursorPos > minusPos && text->Substring(minusPos + 1)->Length >= 1) 
		{
			if (!Char::IsDigit(e->KeyChar) && e->KeyChar != 8) 
			{
				e->Handled = true;
			}
		}
	}
}
private: System::Void txtmatr_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) 
{
	if (e->KeyChar == 8) 
	{
		e->Handled = false;
		return;
	}
	// Получаем текущий текст и позицию курсора
	String^ currentText = txtmatr->Text;
	int selectionStart = txtmatr->SelectionStart;
	// Обработка минуса
	if (e->KeyChar == '-') 
	{
		bool allowed = false;
		if (selectionStart == 0) 
		{
			allowed = true;
		}
		else if (selectionStart > 0 && currentText[selectionStart - 1] == ' ') 
		{
			allowed = true;
		}
		if (allowed && selectionStart < currentText->Length && !Char::IsDigit(currentText[selectionStart])) 
		{
			allowed = false;
		}
		if (selectionStart > 0 && Char::IsDigit(currentText[selectionStart - 1])) 
		{
			allowed = false;
		}
		e->Handled = !allowed;
		return;
	}

	if (e->KeyChar == ' ') 
	{
		bool allowed = true;
		if (selectionStart == 0) 
		{
			allowed = false;
		}
		else if (currentText[selectionStart - 1] == ' ') 
		{
			allowed = false;
		}
		else if (currentText[selectionStart - 1] == '-') 
		{
			allowed = false;
		}
		e->Handled = !allowed;
		return;
	}
	if (!Char::IsDigit(e->KeyChar)) 
	{
		e->Handled = true;
		return;
	}
}
private: System::Void txtN_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtN->BackColor = System::Drawing::Color::White;
}
private: System::Void txtmin_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtmin->BackColor = System::Drawing::Color::White;
}
private: System::Void txtmax_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtmax->BackColor = System::Drawing::Color::White;

}
private: System::Void txtmatr_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtN->BackColor = System::Drawing::Color::White;
	this->txtmin->BackColor = System::Drawing::Color::White;
	this->txtmax->BackColor = System::Drawing::Color::White;
}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) 
{
	String^ searchText = txtsimb->Text;
	// Проверяем, не пустой ли поисковый запрос
	if (String::IsNullOrEmpty(searchText)) 
	{
		this->txtsimb->BackColor = System::Drawing::Color::LightPink;
		MessageBox::Show("Введите символы для поиска!");
		return;
	}
	// Получаем основной текст, в котором будем искать
	String^ sourceText = txtstr->Text;
	int count = 0;
	int index = 0;
	// Ищем все вхождения подстроки в тексте
	while ((index = sourceText->IndexOf(searchText, index, StringComparison::Ordinal)) != -1) 
	{
		count++;
		index += searchText->Length;
	}

	// Выводим результат в txtkolvo
	txtkolvo->Text = count.ToString();
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) 
{
	OpenFileDialog^ openFileDialog1 = gcnew OpenFileDialog;
	textBox1->Text = openFileDialog1->FileName;
	openFileDialog1->Title = "Открыть файл с текстом";  // Изменено название диалога
	openFileDialog1->InitialDirectory = "c:\\";
	openFileDialog1->Filter = "txt files (*.txt)|*.txt|All files (*.*)|*.*";
	openFileDialog1->FilterIndex = 1;
	openFileDialog1->ShowReadOnly = false;
	openFileDialog1->RestoreDirectory = true;

	if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) 
	{
		textBox1->Text = System::IO::Path::GetFileName(openFileDialog1->FileName);

		// Читаем весь текст из файла
		String^ fileContent = File::ReadAllText(openFileDialog1->FileName);

		// Записываем текст в txtstr
		txtstr->Text = fileContent;

		// Альтернативный вариант - записывать только имя файла без пути:
		// 
	}
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtstr->Text = L"";
	this->txtsimb->Text = L"";
	this->txtkolvo->Text = L"";
}
private:
	String^ lastSavedSymbols = nullptr;
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) 
{
	// Получаем текущие символы для поиска

	String^ currentSymbols = txtsimb->Text;

	// Проверяем, не сохраняли ли мы уже такой результат
	if (currentSymbols == lastSavedSymbols) 
	{
		MessageBox::Show(
			"Результат для символов \"" + currentSymbols + "\" уже сохранён!\nИзмените символы, чтобы сохранить новый результат.",
			"Повторное сохранение",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);
		return; // Прерываем сохранение
	}

	// Если символы новые, продолжаем сохранение
	SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
	textBox2->Text = saveFileDialog1->FileName;
	saveFileDialog1->Title = "Сохранить результаты";
	saveFileDialog1->InitialDirectory = "c:\\";
	saveFileDialog1->Filter = "txt files (*.txt)|*.txt|All files (*.*)|*.*";
	saveFileDialog1->FilterIndex = 1;
	saveFileDialog1->RestoreDirectory = true;

	if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) 
	{
		try 
		{
			// Получаем данные из полей
			String^ sourceText = txtstr->Text;
			String^ countResult = txtkolvo->Text;

			// Формируем итоговый текст
			String^ resultText =
				"=== Исходный текст ===\n" + sourceText + "\n\n" +
				"=== Результат поиска ===\n" +
				"Количество повторений символов \"" + currentSymbols + "\": " + countResult;

			// Сохраняем в файл
			File::WriteAllText(saveFileDialog1->FileName, resultText);

			// Обновляем lastSavedSymbols
			lastSavedSymbols = currentSymbols;
		}
		catch (Exception^ ex) 
		{
			MessageBox::Show(
				"Ошибка при сохранении файла: " + ex->Message,
				"Ошибка",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error
			);
		}
	}
}
private: System::Void txtsimb_TextChanged(System::Object^ sender, System::EventArgs^ e) 
{
	this->txtsimb->BackColor = System::Drawing::Color::White;
}
private: System::Void txtvvod_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
};
}
