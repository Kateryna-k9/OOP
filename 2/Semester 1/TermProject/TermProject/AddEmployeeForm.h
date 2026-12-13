#pragma once

namespace TermProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for AddEmployeeForm
	/// </summary>
	public ref class AddEmployeeForm : public System::Windows::Forms::Form
	{

	public:
		String^ GetTeamName()
		{
			return txtTeamName->Text->Trim();
		}

		String^ GetProject()
		{
			return txtProject->Text->Trim();
		}

		String^ GetLeader()
		{
			return txtLeader->Text->Trim();
		}

		String^ GetFullName()
		{
			return txtFullName->Text->Trim();
		}

		String^ GetPosition()
		{
			return txtPosition->Text->Trim();
		}

		double GetSalary()
		{
			return Double::Parse(txtSalary->Text);
		}

		void SetEmployeeData(
			String^ teamName,
			String^ project,
			String^ leader,
			String^ fullName,
			String^ position,
			double salary)
		{
			txtTeamName->Text = teamName;
			txtProject->Text = project;
			txtLeader->Text = leader;
			txtFullName->Text = fullName;
			txtPosition->Text = position;
			txtSalary->Text = Convert::ToString(salary);

			this->Text = "Edit Employee";
			btnAddEmployee->Text = "Save changes";
		}


	public:
		AddEmployeeForm(void)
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
		~AddEmployeeForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTeamName;
	private: System::Windows::Forms::Label^ lblProject;
	private: System::Windows::Forms::Label^ lblLeader;
	private: System::Windows::Forms::Label^ lblFullName;
	private: System::Windows::Forms::Label^ lblPosition;
	private: System::Windows::Forms::Label^ lblSalary;
	private: System::Windows::Forms::TextBox^ txtTeamName;
	private: System::Windows::Forms::TextBox^ txtProject;
	private: System::Windows::Forms::TextBox^ txtLeader;
	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::TextBox^ txtPosition;
	private: System::Windows::Forms::TextBox^ txtSalary;
	private: System::Windows::Forms::Button^ btnAddEmployee;
	private: System::Windows::Forms::Button^ btnCancel;

	protected:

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
			this->lblTeamName = (gcnew System::Windows::Forms::Label());
			this->lblProject = (gcnew System::Windows::Forms::Label());
			this->lblLeader = (gcnew System::Windows::Forms::Label());
			this->lblFullName = (gcnew System::Windows::Forms::Label());
			this->lblPosition = (gcnew System::Windows::Forms::Label());
			this->lblSalary = (gcnew System::Windows::Forms::Label());
			this->txtTeamName = (gcnew System::Windows::Forms::TextBox());
			this->txtProject = (gcnew System::Windows::Forms::TextBox());
			this->txtLeader = (gcnew System::Windows::Forms::TextBox());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->txtPosition = (gcnew System::Windows::Forms::TextBox());
			this->txtSalary = (gcnew System::Windows::Forms::TextBox());
			this->btnAddEmployee = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTeamName
			// 
			this->lblTeamName->AutoSize = true;
			this->lblTeamName->Location = System::Drawing::Point(36, 40);
			this->lblTeamName->Name = L"lblTeamName";
			this->lblTeamName->Size = System::Drawing::Size(102, 23);
			this->lblTeamName->TabIndex = 0;
			this->lblTeamName->Text = L"Team name:";
			// 
			// lblProject
			// 
			this->lblProject->AutoSize = true;
			this->lblProject->Location = System::Drawing::Point(36, 110);
			this->lblProject->Name = L"lblProject";
			this->lblProject->Size = System::Drawing::Size(67, 23);
			this->lblProject->TabIndex = 1;
			this->lblProject->Text = L"Project:";
			// 
			// lblLeader
			// 
			this->lblLeader->AutoSize = true;
			this->lblLeader->Location = System::Drawing::Point(36, 184);
			this->lblLeader->Name = L"lblLeader";
			this->lblLeader->Size = System::Drawing::Size(65, 23);
			this->lblLeader->TabIndex = 2;
			this->lblLeader->Text = L"Leader:";
			// 
			// lblFullName
			// 
			this->lblFullName->AutoSize = true;
			this->lblFullName->Location = System::Drawing::Point(36, 252);
			this->lblFullName->Name = L"lblFullName";
			this->lblFullName->Size = System::Drawing::Size(88, 23);
			this->lblFullName->TabIndex = 3;
			this->lblFullName->Text = L"Full name:";
			// 
			// lblPosition
			// 
			this->lblPosition->AutoSize = true;
			this->lblPosition->Location = System::Drawing::Point(36, 320);
			this->lblPosition->Name = L"lblPosition";
			this->lblPosition->Size = System::Drawing::Size(74, 23);
			this->lblPosition->TabIndex = 4;
			this->lblPosition->Text = L"Position:";
			// 
			// lblSalary
			// 
			this->lblSalary->AutoSize = true;
			this->lblSalary->Location = System::Drawing::Point(36, 388);
			this->lblSalary->Name = L"lblSalary";
			this->lblSalary->Size = System::Drawing::Size(59, 23);
			this->lblSalary->TabIndex = 5;
			this->lblSalary->Text = L"Salary:";
			// 
			// txtTeamName
			// 
			this->txtTeamName->Location = System::Drawing::Point(36, 66);
			this->txtTeamName->Name = L"txtTeamName";
			this->txtTeamName->Size = System::Drawing::Size(450, 30);
			this->txtTeamName->TabIndex = 6;
			// 
			// txtProject
			// 
			this->txtProject->Location = System::Drawing::Point(40, 136);
			this->txtProject->Name = L"txtProject";
			this->txtProject->Size = System::Drawing::Size(450, 30);
			this->txtProject->TabIndex = 7;
			// 
			// txtLeader
			// 
			this->txtLeader->Location = System::Drawing::Point(40, 210);
			this->txtLeader->Name = L"txtLeader";
			this->txtLeader->Size = System::Drawing::Size(450, 30);
			this->txtLeader->TabIndex = 8;
			// 
			// txtFullName
			// 
			this->txtFullName->Location = System::Drawing::Point(40, 278);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(450, 30);
			this->txtFullName->TabIndex = 9;
			// 
			// txtPosition
			// 
			this->txtPosition->Location = System::Drawing::Point(36, 346);
			this->txtPosition->Name = L"txtPosition";
			this->txtPosition->Size = System::Drawing::Size(450, 30);
			this->txtPosition->TabIndex = 10;
			// 
			// txtSalary
			// 
			this->txtSalary->Location = System::Drawing::Point(40, 414);
			this->txtSalary->Name = L"txtSalary";
			this->txtSalary->Size = System::Drawing::Size(450, 30);
			this->txtSalary->TabIndex = 11;
			// 
			// btnAddEmployee
			// 
			this->btnAddEmployee->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnAddEmployee->Location = System::Drawing::Point(208, 470);
			this->btnAddEmployee->Name = L"btnAddEmployee";
			this->btnAddEmployee->Size = System::Drawing::Size(150, 40);
			this->btnAddEmployee->TabIndex = 12;
			this->btnAddEmployee->Text = L"Add Employee";
			this->btnAddEmployee->UseVisualStyleBackColor = false;
			this->btnAddEmployee->Click += gcnew System::EventHandler(this, &AddEmployeeForm::btnAddEmployee_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::Color::Gainsboro;
			this->btnCancel->DialogResult = System::Windows::Forms::DialogResult::Cancel;
			this->btnCancel->Location = System::Drawing::Point(365, 470);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(125, 40);
			this->btnCancel->TabIndex = 13;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = false;
			// 
			// AddEmployeeForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 23);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->CancelButton = this->btnCancel;
			this->ClientSize = System::Drawing::Size(532, 533);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnAddEmployee);
			this->Controls->Add(this->txtSalary);
			this->Controls->Add(this->txtPosition);
			this->Controls->Add(this->txtFullName);
			this->Controls->Add(this->txtLeader);
			this->Controls->Add(this->txtProject);
			this->Controls->Add(this->txtTeamName);
			this->Controls->Add(this->lblSalary);
			this->Controls->Add(this->lblPosition);
			this->Controls->Add(this->lblFullName);
			this->Controls->Add(this->lblLeader);
			this->Controls->Add(this->lblProject);
			this->Controls->Add(this->lblTeamName);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"AddEmployeeForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Add Employee";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnAddEmployee_Click(System::Object^ sender, System::EventArgs^ e) {

		if (String::IsNullOrWhiteSpace(txtTeamName->Text) ||
			String::IsNullOrWhiteSpace(txtProject->Text) ||
			String::IsNullOrWhiteSpace(txtLeader->Text) ||
			String::IsNullOrWhiteSpace(txtFullName->Text) ||
			String::IsNullOrWhiteSpace(txtPosition->Text) ||
			String::IsNullOrWhiteSpace(txtSalary->Text))
		{
			MessageBox::Show(
				"Please fill in all fields!",
				"Input error",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning
			);

			return;
		}

		double salary;

		if (!Double::TryParse(txtSalary->Text, salary) ||
			salary < 0 ||
			Double::IsNaN(salary) ||
			Double::IsInfinity(salary))
		{
			MessageBox::Show(
				"Please enter a valid salary!",
				"Input error",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning
			);

			return;
		}

		this->DialogResult =
			System::Windows::Forms::DialogResult::OK;

		this->Close();

	}
};
}
