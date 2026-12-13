#pragma once

namespace TermProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for AddExpertForm
	/// </summary>
	public ref class AddExpertForm : public System::Windows::Forms::Form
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

		String^ GetSpecialization()
		{
			return txtSpecialization->Text->Trim();
		}

		String^ GetFunctions()
		{
			return txtFunctions->Text->Trim();
		}

		void SetExpertData(
			String^ teamName,
			String^ project,
			String^ leader,
			String^ fullName,
			String^ specialization,
			String^ functions)
		{
			txtTeamName->Text = teamName;
			txtProject->Text = project;
			txtLeader->Text = leader;
			txtFullName->Text = fullName;
			txtSpecialization->Text = specialization;
			txtFunctions->Text = functions;

			this->Text = "Edit Expert";
			btnAddExpert->Text = "Save changes";
		}


	public:
		AddExpertForm(void)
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
		~AddExpertForm()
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
	private: System::Windows::Forms::Label^ lblSpecialization;
	private: System::Windows::Forms::Label^ lblFunctions;
	private: System::Windows::Forms::TextBox^ txtTeamName;
	private: System::Windows::Forms::TextBox^ txtProject;
	private: System::Windows::Forms::TextBox^ txtLeader;
	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::TextBox^ txtSpecialization;
	private: System::Windows::Forms::TextBox^ txtFunctions;
	private: System::Windows::Forms::Button^ btnAddExpert;
	private: System::Windows::Forms::Button^ btnCancel;


	protected:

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
			this->lblSpecialization = (gcnew System::Windows::Forms::Label());
			this->lblFunctions = (gcnew System::Windows::Forms::Label());
			this->txtTeamName = (gcnew System::Windows::Forms::TextBox());
			this->txtProject = (gcnew System::Windows::Forms::TextBox());
			this->txtLeader = (gcnew System::Windows::Forms::TextBox());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->txtSpecialization = (gcnew System::Windows::Forms::TextBox());
			this->txtFunctions = (gcnew System::Windows::Forms::TextBox());
			this->btnAddExpert = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTeamName
			// 
			this->lblTeamName->AutoSize = true;
			this->lblTeamName->Location = System::Drawing::Point(38, 30);
			this->lblTeamName->Name = L"lblTeamName";
			this->lblTeamName->Size = System::Drawing::Size(102, 23);
			this->lblTeamName->TabIndex = 0;
			this->lblTeamName->Text = L"Team name:";
			// 
			// lblProject
			// 
			this->lblProject->AutoSize = true;
			this->lblProject->Location = System::Drawing::Point(38, 98);
			this->lblProject->Name = L"lblProject";
			this->lblProject->Size = System::Drawing::Size(67, 23);
			this->lblProject->TabIndex = 1;
			this->lblProject->Text = L"Project:";
			// 
			// lblLeader
			// 
			this->lblLeader->AutoSize = true;
			this->lblLeader->Location = System::Drawing::Point(38, 169);
			this->lblLeader->Name = L"lblLeader";
			this->lblLeader->Size = System::Drawing::Size(65, 23);
			this->lblLeader->TabIndex = 2;
			this->lblLeader->Text = L"Leader:";
			// 
			// lblFullName
			// 
			this->lblFullName->AutoSize = true;
			this->lblFullName->Location = System::Drawing::Point(38, 238);
			this->lblFullName->Name = L"lblFullName";
			this->lblFullName->Size = System::Drawing::Size(88, 23);
			this->lblFullName->TabIndex = 3;
			this->lblFullName->Text = L"Full name:";
			// 
			// lblSpecialization
			// 
			this->lblSpecialization->AutoSize = true;
			this->lblSpecialization->Location = System::Drawing::Point(38, 307);
			this->lblSpecialization->Name = L"lblSpecialization";
			this->lblSpecialization->Size = System::Drawing::Size(118, 23);
			this->lblSpecialization->TabIndex = 4;
			this->lblSpecialization->Text = L"Specialization:";
			// 
			// lblFunctions
			// 
			this->lblFunctions->AutoSize = true;
			this->lblFunctions->Location = System::Drawing::Point(38, 376);
			this->lblFunctions->Name = L"lblFunctions";
			this->lblFunctions->Size = System::Drawing::Size(87, 23);
			this->lblFunctions->TabIndex = 5;
			this->lblFunctions->Text = L"Functions:";
			// 
			// txtTeamName
			// 
			this->txtTeamName->Location = System::Drawing::Point(35, 56);
			this->txtTeamName->Name = L"txtTeamName";
			this->txtTeamName->Size = System::Drawing::Size(450, 30);
			this->txtTeamName->TabIndex = 6;
			// 
			// txtProject
			// 
			this->txtProject->Location = System::Drawing::Point(35, 124);
			this->txtProject->Name = L"txtProject";
			this->txtProject->Size = System::Drawing::Size(450, 30);
			this->txtProject->TabIndex = 7;
			// 
			// txtLeader
			// 
			this->txtLeader->Location = System::Drawing::Point(35, 195);
			this->txtLeader->Name = L"txtLeader";
			this->txtLeader->Size = System::Drawing::Size(450, 30);
			this->txtLeader->TabIndex = 8;
			// 
			// txtFullName
			// 
			this->txtFullName->Location = System::Drawing::Point(35, 264);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(450, 30);
			this->txtFullName->TabIndex = 9;
			// 
			// txtSpecialization
			// 
			this->txtSpecialization->Location = System::Drawing::Point(35, 333);
			this->txtSpecialization->Name = L"txtSpecialization";
			this->txtSpecialization->Size = System::Drawing::Size(450, 30);
			this->txtSpecialization->TabIndex = 10;
			// 
			// txtFunctions
			// 
			this->txtFunctions->Location = System::Drawing::Point(35, 402);
			this->txtFunctions->Name = L"txtFunctions";
			this->txtFunctions->Size = System::Drawing::Size(450, 30);
			this->txtFunctions->TabIndex = 11;
			// 
			// btnAddExpert
			// 
			this->btnAddExpert->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnAddExpert->Location = System::Drawing::Point(204, 458);
			this->btnAddExpert->Name = L"btnAddExpert";
			this->btnAddExpert->Size = System::Drawing::Size(150, 40);
			this->btnAddExpert->TabIndex = 12;
			this->btnAddExpert->Text = L"Add Expert";
			this->btnAddExpert->UseVisualStyleBackColor = false;
			this->btnAddExpert->Click += gcnew System::EventHandler(this, &AddExpertForm::btnAddExpert_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::Color::Gainsboro;
			this->btnCancel->DialogResult = System::Windows::Forms::DialogResult::Cancel;
			this->btnCancel->Location = System::Drawing::Point(360, 458);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(125, 40);
			this->btnCancel->TabIndex = 13;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = false;
			// 
			// AddExpertForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 23);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->CancelButton = this->btnCancel;
			this->ClientSize = System::Drawing::Size(532, 533);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnAddExpert);
			this->Controls->Add(this->txtFunctions);
			this->Controls->Add(this->txtSpecialization);
			this->Controls->Add(this->txtFullName);
			this->Controls->Add(this->txtLeader);
			this->Controls->Add(this->txtProject);
			this->Controls->Add(this->txtTeamName);
			this->Controls->Add(this->lblFunctions);
			this->Controls->Add(this->lblSpecialization);
			this->Controls->Add(this->lblFullName);
			this->Controls->Add(this->lblLeader);
			this->Controls->Add(this->lblProject);
			this->Controls->Add(this->lblTeamName);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"AddExpertForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Add Expert";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnAddExpert_Click(System::Object^ sender, System::EventArgs^ e) {

		if (String::IsNullOrWhiteSpace(txtTeamName->Text) ||
			String::IsNullOrWhiteSpace(txtProject->Text) ||
			String::IsNullOrWhiteSpace(txtLeader->Text) ||
			String::IsNullOrWhiteSpace(txtFullName->Text) ||
			String::IsNullOrWhiteSpace(txtSpecialization->Text) ||
			String::IsNullOrWhiteSpace(txtFunctions->Text))
		{
			MessageBox::Show(
				"Please fill in all fields!",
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
