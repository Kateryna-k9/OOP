#pragma once

#include "PersonnelSystem.h"
#include "Employee.h"
#include "Manager.h"
#include "Expert.h"
#include "AddEmployeeForm.h"
#include "AddManagerForm.h"

#include <msclr/marshal.h>
#include <exception>

using namespace std;

namespace TermProject {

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

	private:
		PersonnelSystem* personnelSystem;

	public:

		MyForm(void)
		{
			personnelSystem = new PersonnelSystem();
			InitializeComponent();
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

			delete personnelSystem;
		}

	private: System::Windows::Forms::DataGridView^ dgvPersonnel;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colFullName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colType;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colTeam;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colSalary;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colProject;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colLeader;
	private: System::Windows::Forms::Button^ btnLoadText;
	private: System::Windows::Forms::Button^ btnSaveText;
	private: System::Windows::Forms::Button^ btnSaveBinary;
	private: System::Windows::Forms::Button^ btnLoadBinary;
	private: System::Windows::Forms::Button^ btnOpenAddEmployee;
	private: System::Windows::Forms::Button^ btnOpenAddManager;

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
			this->dgvPersonnel = (gcnew System::Windows::Forms::DataGridView());
			this->colFullName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colType = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colTeam = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colSalary = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colProject = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colLeader = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnLoadText = (gcnew System::Windows::Forms::Button());
			this->btnSaveText = (gcnew System::Windows::Forms::Button());
			this->btnSaveBinary = (gcnew System::Windows::Forms::Button());
			this->btnLoadBinary = (gcnew System::Windows::Forms::Button());
			this->btnOpenAddEmployee = (gcnew System::Windows::Forms::Button());
			this->btnOpenAddManager = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPersonnel))->BeginInit();
			this->SuspendLayout();
			// 
			// dgvPersonnel
			// 
			this->dgvPersonnel->AllowUserToAddRows = false;
			this->dgvPersonnel->AllowUserToDeleteRows = false;
			this->dgvPersonnel->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvPersonnel->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvPersonnel->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvPersonnel->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colFullName,
					this->colType, this->colTeam, this->colSalary, this->colProject, this->colLeader
			});
			this->dgvPersonnel->Location = System::Drawing::Point(20, 150);
			this->dgvPersonnel->MultiSelect = false;
			this->dgvPersonnel->Name = L"dgvPersonnel";
			this->dgvPersonnel->ReadOnly = true;
			this->dgvPersonnel->RowHeadersVisible = false;
			this->dgvPersonnel->RowHeadersWidth = 51;
			this->dgvPersonnel->RowTemplate->Height = 24;
			this->dgvPersonnel->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvPersonnel->Size = System::Drawing::Size(1040, 400);
			this->dgvPersonnel->TabIndex = 0;
			// 
			// colFullName
			// 
			this->colFullName->HeaderText = L"Full name";
			this->colFullName->MinimumWidth = 6;
			this->colFullName->Name = L"colFullName";
			this->colFullName->ReadOnly = true;
			// 
			// colType
			// 
			this->colType->HeaderText = L"Type";
			this->colType->MinimumWidth = 6;
			this->colType->Name = L"colType";
			this->colType->ReadOnly = true;
			// 
			// colTeam
			// 
			this->colTeam->HeaderText = L"Team";
			this->colTeam->MinimumWidth = 6;
			this->colTeam->Name = L"colTeam";
			this->colTeam->ReadOnly = true;
			// 
			// colSalary
			// 
			this->colSalary->HeaderText = L"Salary";
			this->colSalary->MinimumWidth = 6;
			this->colSalary->Name = L"colSalary";
			this->colSalary->ReadOnly = true;
			// 
			// colProject
			// 
			this->colProject->HeaderText = L"Project";
			this->colProject->MinimumWidth = 6;
			this->colProject->Name = L"colProject";
			this->colProject->ReadOnly = true;
			// 
			// colLeader
			// 
			this->colLeader->HeaderText = L"Leader";
			this->colLeader->MinimumWidth = 6;
			this->colLeader->Name = L"colLeader";
			this->colLeader->ReadOnly = true;
			// 
			// btnLoadText
			// 
			this->btnLoadText->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnLoadText->Location = System::Drawing::Point(20, 35);
			this->btnLoadText->Name = L"btnLoadText";
			this->btnLoadText->Size = System::Drawing::Size(185, 40);
			this->btnLoadText->TabIndex = 1;
			this->btnLoadText->Text = L"Load from text file";
			this->btnLoadText->UseVisualStyleBackColor = false;
			this->btnLoadText->Click += gcnew System::EventHandler(this, &MyForm::btnLoadText_Click);
			// 
			// btnSaveText
			// 
			this->btnSaveText->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnSaveText->Location = System::Drawing::Point(220, 35);
			this->btnSaveText->Name = L"btnSaveText";
			this->btnSaveText->Size = System::Drawing::Size(185, 40);
			this->btnSaveText->TabIndex = 2;
			this->btnSaveText->Text = L"Save to text file";
			this->btnSaveText->UseVisualStyleBackColor = false;
			this->btnSaveText->Click += gcnew System::EventHandler(this, &MyForm::btnSaveText_Click);
			// 
			// btnSaveBinary
			// 
			this->btnSaveBinary->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnSaveBinary->Location = System::Drawing::Point(420, 35);
			this->btnSaveBinary->Name = L"btnSaveBinary";
			this->btnSaveBinary->Size = System::Drawing::Size(185, 40);
			this->btnSaveBinary->TabIndex = 3;
			this->btnSaveBinary->Text = L"Save to binary file";
			this->btnSaveBinary->UseVisualStyleBackColor = false;
			this->btnSaveBinary->Click += gcnew System::EventHandler(this, &MyForm::btnSaveBinary_Click);
			// 
			// btnLoadBinary
			// 
			this->btnLoadBinary->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnLoadBinary->Location = System::Drawing::Point(620, 35);
			this->btnLoadBinary->Name = L"btnLoadBinary";
			this->btnLoadBinary->Size = System::Drawing::Size(185, 40);
			this->btnLoadBinary->TabIndex = 4;
			this->btnLoadBinary->Text = L"Load from binary file";
			this->btnLoadBinary->UseVisualStyleBackColor = false;
			this->btnLoadBinary->Click += gcnew System::EventHandler(this, &MyForm::btnLoadBinary_Click);
			// 
			// btnOpenAddEmployee
			// 
			this->btnOpenAddEmployee->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnOpenAddEmployee->Location = System::Drawing::Point(20, 95);
			this->btnOpenAddEmployee->Name = L"btnOpenAddEmployee";
			this->btnOpenAddEmployee->Size = System::Drawing::Size(185, 40);
			this->btnOpenAddEmployee->TabIndex = 5;
			this->btnOpenAddEmployee->Text = L"Add Employee";
			this->btnOpenAddEmployee->UseVisualStyleBackColor = false;
			this->btnOpenAddEmployee->Click += gcnew System::EventHandler(this, &MyForm::btnOpenAddEmployee_Click);
			// 
			// btnOpenAddManager
			// 
			this->btnOpenAddManager->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnOpenAddManager->Location = System::Drawing::Point(220, 95);
			this->btnOpenAddManager->Name = L"btnOpenAddManager";
			this->btnOpenAddManager->Size = System::Drawing::Size(185, 40);
			this->btnOpenAddManager->TabIndex = 6;
			this->btnOpenAddManager->Text = L"Add Manager";
			this->btnOpenAddManager->UseVisualStyleBackColor = false;
			this->btnOpenAddManager->Click += gcnew System::EventHandler(this, &MyForm::btnOpenAddManager_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 23);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(1217, 939);
			this->Controls->Add(this->btnOpenAddManager);
			this->Controls->Add(this->btnOpenAddEmployee);
			this->Controls->Add(this->btnLoadBinary);
			this->Controls->Add(this->btnSaveBinary);
			this->Controls->Add(this->btnSaveText);
			this->Controls->Add(this->btnLoadText);
			this->Controls->Add(this->dgvPersonnel);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->MinimumSize = System::Drawing::Size(1010, 795);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Personnel Management System";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPersonnel))->EndInit();
			this->ResumeLayout(false);

		}

		private: void refreshPersonnelTable()
		{
			dgvPersonnel->Rows->Clear();

			for (int i = 0; i < personnelSystem->getCount(); i++)
			{
				const Team* record = personnelSystem->getRecord(i);

				const Employee* employee =
					dynamic_cast<const Employee*>(record);

				const Manager* manager =
					dynamic_cast<const Manager*>(record);

				const Expert* expert =
					dynamic_cast<const Expert*>(record);

				String^ fullName = String::Empty;

				if (employee != nullptr)
				{
					fullName = gcnew String(employee->getFullName());
				}
				else if (manager != nullptr)
				{
					fullName = gcnew String(manager->getFullName());
				}
				else if (expert != nullptr)
				{
					fullName = gcnew String(expert->getFullName());
				}

				int rowIndex = dgvPersonnel->Rows->Add();

				DataGridViewRow^ row =
					dgvPersonnel->Rows[rowIndex];

				row->Cells["colFullName"]->Value = fullName;

				row->Cells["colType"]->Value =
					gcnew String(record->getEntityType());

				row->Cells["colTeam"]->Value =
					gcnew String(record->getName());

				row->Cells["colProject"]->Value =
					gcnew String(record->getProject());

				row->Cells["colLeader"]->Value =
					gcnew String(record->getLeader());

				if (employee != nullptr)
				{
					row->Cells["colSalary"]->Value =
						Convert::ToString(employee->getSalary());
				}
				else
				{
					row->Cells["colSalary"]->Value =
						String::Empty;
				}
			}
		}





#pragma endregion
	private: System::Void btnLoadText_Click(System::Object^ sender, System::EventArgs^ e) {


		try
		{
			personnelSystem->loadFromTextFile("personnel.txt");

			refreshPersonnelTable();

			MessageBox::Show(
				"Data loaded successfully!",
				"Personnel Management System",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);
		}
		catch (const exception& ex)
		{
			MessageBox::Show(
				gcnew String(ex.what()),
				"Loading error",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error
			);
		}

	}
private: System::Void btnSaveText_Click(System::Object^ sender, System::EventArgs^ e) {
	
try
{

	if (personnelSystem->getCount() == 0)
	{
		MessageBox::Show(
			"No personnel records to save!",
			"Saving error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

    personnelSystem->saveToTextFile("personnel.txt");

    MessageBox::Show(
        "Data saved successfully!",
        "Personnel Management System",
        MessageBoxButtons::OK,
        MessageBoxIcon::Information
    );
}
catch (const exception& ex)
{
    MessageBox::Show(
        gcnew String(ex.what()),
        "Saving error",
        MessageBoxButtons::OK,
        MessageBoxIcon::Error
    );
}

}
private: System::Void btnSaveBinary_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		if (personnelSystem->getCount() == 0)
		{
			MessageBox::Show(
				"No personnel records to save!",
				"Saving error",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning
			);

			return;
		}

		personnelSystem->saveToBinaryFile("personnel.bin");

		MessageBox::Show(
			"Binary data saved successfully!",
			"Personnel Management System",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Saving error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnLoadBinary_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		personnelSystem->loadFromBinaryFile("personnel.bin");

		refreshPersonnelTable();

		MessageBox::Show(
			"Binary data loaded successfully!",
			"Personnel Management System",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Loading error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnOpenAddEmployee_Click(System::Object^ sender, System::EventArgs^ e) {


	AddEmployeeForm^ form = gcnew AddEmployeeForm();

	if (form->ShowDialog(this) ==
		System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			msclr::interop::marshal_context context;

			Employee employee(
				context.marshal_as<const char*>(form->GetTeamName()),
				context.marshal_as<const char*>(form->GetProject()),
				context.marshal_as<const char*>(form->GetLeader()),
				context.marshal_as<const char*>(form->GetFullName()),
				context.marshal_as<const char*>(form->GetPosition()),
				form->GetSalary()
			);

			personnelSystem->add(employee);

			refreshPersonnelTable();

			MessageBox::Show(
				"Employee added successfully!",
				"Personnel Management System",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);
		}
		catch (const exception& ex)
		{
			MessageBox::Show(
				gcnew String(ex.what()),
				"Adding error",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error
			);
		}
	}

	delete form;


}
private: System::Void btnOpenAddManager_Click(System::Object^ sender, System::EventArgs^ e) {


	AddManagerForm^ form = gcnew AddManagerForm();

	if (form->ShowDialog(this) ==
		System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			msclr::interop::marshal_context context;

			Manager manager(
				context.marshal_as<const char*>(form->GetTeamName()),
				context.marshal_as<const char*>(form->GetProject()),
				context.marshal_as<const char*>(form->GetLeader()),
				context.marshal_as<const char*>(form->GetFullName()),
				context.marshal_as<const char*>(form->GetSkills()),
				context.marshal_as<const char*>(form->GetWorkStatus())
			);

			personnelSystem->add(manager);

			refreshPersonnelTable();

			MessageBox::Show(
				"Manager added successfully!",
				"Personnel Management System",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);
		}
		catch (const exception& ex)
		{
			MessageBox::Show(
				gcnew String(ex.what()),
				"Adding error",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error
			);
		}
	}

	delete form;


}
};
}
