#pragma once

namespace TermProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for AddManagerForm
	/// </summary>
	public ref class AddManagerForm : public System::Windows::Forms::Form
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

		String^ GetSkills()
		{
			return txtSkills->Text->Trim();
		}

		String^ GetWorkStatus()
		{
			return cmbWorkStatus->SelectedItem->ToString();
		}

		void SetManagerData(
			String^ teamName,
			String^ project,
			String^ leader,
			String^ fullName,
			String^ skills,
			String^ workStatus)
		{
			txtTeamName->Text = teamName;
			txtProject->Text = project;
			txtLeader->Text = leader;
			txtFullName->Text = fullName;
			txtSkills->Text = skills;

			cmbWorkStatus->SelectedIndex =
				cmbWorkStatus->FindStringExact(workStatus);

			this->Text = "Edit Manager";
			btnAddManager->Text = "Save changes";
		}


	public:
		AddManagerForm(void)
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
		~AddManagerForm()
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
	private: System::Windows::Forms::Label^ lblSkills;
	private: System::Windows::Forms::TextBox^ txtTeamName;
	private: System::Windows::Forms::TextBox^ txtProject;
	private: System::Windows::Forms::TextBox^ txtLeader;
	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::TextBox^ txtSkills;
	private: System::Windows::Forms::Label^ lblWorkStatus;
	private: System::Windows::Forms::ComboBox^ cmbWorkStatus;
	private: System::Windows::Forms::Button^ btnAddManager;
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
			this->lblSkills = (gcnew System::Windows::Forms::Label());
			this->txtTeamName = (gcnew System::Windows::Forms::TextBox());
			this->txtProject = (gcnew System::Windows::Forms::TextBox());
			this->txtLeader = (gcnew System::Windows::Forms::TextBox());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->txtSkills = (gcnew System::Windows::Forms::TextBox());
			this->lblWorkStatus = (gcnew System::Windows::Forms::Label());
			this->cmbWorkStatus = (gcnew System::Windows::Forms::ComboBox());
			this->btnAddManager = (gcnew System::Windows::Forms::Button());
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
			// lblSkills
			// 
			this->lblSkills->AutoSize = true;
			this->lblSkills->Location = System::Drawing::Point(38, 307);
			this->lblSkills->Name = L"lblSkills";
			this->lblSkills->Size = System::Drawing::Size(50, 23);
			this->lblSkills->TabIndex = 4;
			this->lblSkills->Text = L"Skills:";
			// 
			// txtTeamName
			// 
			this->txtTeamName->Location = System::Drawing::Point(35, 56);
			this->txtTeamName->Name = L"txtTeamName";
			this->txtTeamName->Size = System::Drawing::Size(450, 30);
			this->txtTeamName->TabIndex = 5;
			// 
			// txtProject
			// 
			this->txtProject->Location = System::Drawing::Point(35, 124);
			this->txtProject->Name = L"txtProject";
			this->txtProject->Size = System::Drawing::Size(450, 30);
			this->txtProject->TabIndex = 6;
			// 
			// txtLeader
			// 
			this->txtLeader->Location = System::Drawing::Point(35, 195);
			this->txtLeader->Name = L"txtLeader";
			this->txtLeader->Size = System::Drawing::Size(450, 30);
			this->txtLeader->TabIndex = 7;
			// 
			// txtFullName
			// 
			this->txtFullName->Location = System::Drawing::Point(35, 264);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(450, 30);
			this->txtFullName->TabIndex = 8;
			// 
			// txtSkills
			// 
			this->txtSkills->Location = System::Drawing::Point(35, 333);
			this->txtSkills->Name = L"txtSkills";
			this->txtSkills->Size = System::Drawing::Size(450, 30);
			this->txtSkills->TabIndex = 9;
			// 
			// lblWorkStatus
			// 
			this->lblWorkStatus->AutoSize = true;
			this->lblWorkStatus->Location = System::Drawing::Point(38, 376);
			this->lblWorkStatus->Name = L"lblWorkStatus";
			this->lblWorkStatus->Size = System::Drawing::Size(103, 23);
			this->lblWorkStatus->TabIndex = 10;
			this->lblWorkStatus->Text = L"Work status:";
			// 
			// cmbWorkStatus
			// 
			this->cmbWorkStatus->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbWorkStatus->FormattingEnabled = true;
			this->cmbWorkStatus->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"Active", L"", L"Vacation", L"", L"Absent" });
			this->cmbWorkStatus->Location = System::Drawing::Point(35, 402);
			this->cmbWorkStatus->Name = L"cmbWorkStatus";
			this->cmbWorkStatus->Size = System::Drawing::Size(450, 31);
			this->cmbWorkStatus->TabIndex = 11;
			// 
			// btnAddManager
			// 
			this->btnAddManager->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnAddManager->Location = System::Drawing::Point(204, 458);
			this->btnAddManager->Name = L"btnAddManager";
			this->btnAddManager->Size = System::Drawing::Size(150, 40);
			this->btnAddManager->TabIndex = 12;
			this->btnAddManager->Text = L"Add Manager";
			this->btnAddManager->UseVisualStyleBackColor = false;
			this->btnAddManager->Click += gcnew System::EventHandler(this, &AddManagerForm::btnAddManager_Click);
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
			// AddManagerForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 23);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->CancelButton = this->btnCancel;
			this->ClientSize = System::Drawing::Size(532, 533);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnAddManager);
			this->Controls->Add(this->cmbWorkStatus);
			this->Controls->Add(this->lblWorkStatus);
			this->Controls->Add(this->txtSkills);
			this->Controls->Add(this->txtFullName);
			this->Controls->Add(this->txtLeader);
			this->Controls->Add(this->txtProject);
			this->Controls->Add(this->txtTeamName);
			this->Controls->Add(this->lblSkills);
			this->Controls->Add(this->lblFullName);
			this->Controls->Add(this->lblLeader);
			this->Controls->Add(this->lblProject);
			this->Controls->Add(this->lblTeamName);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"AddManagerForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Add Manager";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	

private: System::Void btnAddManager_Click(System::Object^ sender, System::EventArgs^ e) {

	if (String::IsNullOrWhiteSpace(txtTeamName->Text) ||
		String::IsNullOrWhiteSpace(txtProject->Text) ||
		String::IsNullOrWhiteSpace(txtLeader->Text) ||
		String::IsNullOrWhiteSpace(txtFullName->Text) ||
		String::IsNullOrWhiteSpace(txtSkills->Text))
	{
		MessageBox::Show(
			"Please fill in all fields!",
			"Input error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	if (cmbWorkStatus->SelectedIndex == -1)
	{
		MessageBox::Show(
			"Please select a work status!",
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
