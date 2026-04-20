#pragma once

namespace Lab6 {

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
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	protected:
	private: System::Windows::Forms::Button^ buttonFill;
	private: System::Windows::Forms::Button^ buttonSolve;
	private: System::Windows::Forms::Button^ buttonSort;
	private: System::Windows::Forms::Button^ buttonExit;


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->buttonFill = (gcnew System::Windows::Forms::Button());
			this->buttonSolve = (gcnew System::Windows::Forms::Button());
			this->buttonSort = (gcnew System::Windows::Forms::Button());
			this->buttonExit = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(12, 12);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->Size = System::Drawing::Size(624, 121);
			this->dataGridView1->TabIndex = 0;
			// 
			// buttonFill
			// 
			this->buttonFill->Location = System::Drawing::Point(41, 176);
			this->buttonFill->Name = L"buttonFill";
			this->buttonFill->Size = System::Drawing::Size(75, 23);
			this->buttonFill->TabIndex = 1;
			this->buttonFill->Text = L"Заповнити";
			this->buttonFill->UseVisualStyleBackColor = true;
			this->buttonFill->Click += gcnew System::EventHandler(this, &MyForm::buttonFill_Click);
			// 
			// buttonSolve
			// 
			this->buttonSolve->Location = System::Drawing::Point(184, 176);
			this->buttonSolve->Name = L"buttonSolve";
			this->buttonSolve->Size = System::Drawing::Size(75, 23);
			this->buttonSolve->TabIndex = 2;
			this->buttonSolve->Text = L"Обчислити";
			this->buttonSolve->UseVisualStyleBackColor = true;
			this->buttonSolve->Click += gcnew System::EventHandler(this, &MyForm::buttonSolve_Click);
			// 
			// buttonSort
			// 
			this->buttonSort->Location = System::Drawing::Point(343, 176);
			this->buttonSort->Name = L"buttonSort";
			this->buttonSort->Size = System::Drawing::Size(75, 23);
			this->buttonSort->TabIndex = 3;
			this->buttonSort->Text = L"Сортувати";
			this->buttonSort->UseVisualStyleBackColor = true;
			this->buttonSort->Click += gcnew System::EventHandler(this, &MyForm::buttonSort_Click);
			// 
			// buttonExit
			// 
			this->buttonExit->Location = System::Drawing::Point(504, 176);
			this->buttonExit->Name = L"buttonExit";
			this->buttonExit->Size = System::Drawing::Size(75, 23);
			this->buttonExit->TabIndex = 4;
			this->buttonExit->Text = L"Вийти";
			this->buttonExit->UseVisualStyleBackColor = true;
			this->buttonExit->Click += gcnew System::EventHandler(this, &MyForm::buttonExit_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(648, 398);
			this->Controls->Add(this->buttonExit);
			this->Controls->Add(this->buttonSort);
			this->Controls->Add(this->buttonSolve);
			this->Controls->Add(this->buttonFill);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		dataGridView1->ColumnCount = 10;

		for (int i = 0; i < 10; i++) {
			dataGridView1->Columns[i]->HeaderText = i.ToString();
		}

		dataGridView1->RowCount = 1;
	}
private: System::Void buttonFill_Click(System::Object^ sender, System::EventArgs^ e) {
	Random^ rand = gcnew Random();

	for (int i = 0; i < 10; i++) {
		int value = rand->Next(-20, 20);
		dataGridView1->Rows[0]->Cells[i]->Value = value;
	}
}
private: System::Void buttonSolve_Click(System::Object^ sender, System::EventArgs^ e) {

	for (int i = 0; i < 10; i++) {
		int value = Convert::ToInt32(dataGridView1->Rows[0]->Cells[i]->Value);

		if (value < 0) {
			dataGridView1->Rows[0]->Cells[i]->Value = i;
		}
	}
}
private: System::Void buttonSort_Click(System::Object^ sender, System::EventArgs^ e) {

	int arr[10];

	for (int i = 0; i < 10; i++) {
		arr[i] = Convert::ToInt32(dataGridView1->Rows[0]->Cells[i]->Value);
	}

	for (int i = 0; i < 9; i++) {
		int minIndex = i;

		for (int j = i + 1; j < 10; j++) {
			if (arr[j] < arr[minIndex]) {
				minIndex = j;
			}
		}

		int temp = arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
	}

	for (int i = 0; i < 10; i++) {
		dataGridView1->Rows[0]->Cells[i]->Value = arr[i];
	}
}
private: System::Void buttonExit_Click(System::Object^ sender, System::EventArgs^ e) {
	Application::Exit();
}
};
}
