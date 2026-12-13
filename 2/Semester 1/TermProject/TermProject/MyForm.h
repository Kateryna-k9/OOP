#pragma once

#include "PersonnelSystem.h"
#include "Employee.h"
#include "Manager.h"
#include "Expert.h"
#include "AddEmployeeForm.h"
#include "AddManagerForm.h"
#include "AddExpertForm.h"
#include "Statistics.h"
#include <map>
#include <set>
#include <list>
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






	private: System::Windows::Forms::Button^ btnLoadText;
	private: System::Windows::Forms::Button^ btnSaveText;
	private: System::Windows::Forms::Button^ btnSaveBinary;
	private: System::Windows::Forms::Button^ btnLoadBinary;
	private: System::Windows::Forms::Button^ btnOpenAddEmployee;
	private: System::Windows::Forms::Button^ btnOpenAddManager;
	private: System::Windows::Forms::Button^ btnOpenAddExpert;
	private: System::Windows::Forms::Button^ btnDeletePersonnel;
	private: System::Windows::Forms::Button^ btnEditPersonnel;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colFullName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colType;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colTeam;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colProject;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colLeader;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPosition;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colSalary;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colSkills;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colWorkStatus;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colSpecialization;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colFunctions;
	private: System::Windows::Forms::Label^ lblSearchName;
	private: System::Windows::Forms::TextBox^ txtSearchName;
	private: System::Windows::Forms::Button^ btnSearchName;
	private: System::Windows::Forms::Label^ lblSearchTeam;
	private: System::Windows::Forms::TextBox^ txtSearchTeam;
	private: System::Windows::Forms::Button^ btnSearchTeam;
	private: System::Windows::Forms::Label^ lblSearchSpecialization;
	private: System::Windows::Forms::TextBox^ txtSearchSpecialization;
	private: System::Windows::Forms::Button^ btnSearchSpecialization;
	private: System::Windows::Forms::Button^ btnSortName;
	private: System::Windows::Forms::Button^ btnSortedSalaries;
	private: System::Windows::Forms::Button^ btnPersonnelCountStats;
	private: System::Windows::Forms::Button^ btnSalaryStats;
	private: System::Windows::Forms::Button^ btnUniqueSalaries;
	private: System::Windows::Forms::Button^ btnManagerStats;
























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
			this->colProject = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colLeader = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPosition = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colSalary = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colSkills = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colWorkStatus = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colSpecialization = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colFunctions = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnLoadText = (gcnew System::Windows::Forms::Button());
			this->btnSaveText = (gcnew System::Windows::Forms::Button());
			this->btnSaveBinary = (gcnew System::Windows::Forms::Button());
			this->btnLoadBinary = (gcnew System::Windows::Forms::Button());
			this->btnOpenAddEmployee = (gcnew System::Windows::Forms::Button());
			this->btnOpenAddManager = (gcnew System::Windows::Forms::Button());
			this->btnOpenAddExpert = (gcnew System::Windows::Forms::Button());
			this->btnDeletePersonnel = (gcnew System::Windows::Forms::Button());
			this->btnEditPersonnel = (gcnew System::Windows::Forms::Button());
			this->lblSearchName = (gcnew System::Windows::Forms::Label());
			this->txtSearchName = (gcnew System::Windows::Forms::TextBox());
			this->btnSearchName = (gcnew System::Windows::Forms::Button());
			this->lblSearchTeam = (gcnew System::Windows::Forms::Label());
			this->txtSearchTeam = (gcnew System::Windows::Forms::TextBox());
			this->btnSearchTeam = (gcnew System::Windows::Forms::Button());
			this->lblSearchSpecialization = (gcnew System::Windows::Forms::Label());
			this->txtSearchSpecialization = (gcnew System::Windows::Forms::TextBox());
			this->btnSearchSpecialization = (gcnew System::Windows::Forms::Button());
			this->btnSortName = (gcnew System::Windows::Forms::Button());
			this->btnSortedSalaries = (gcnew System::Windows::Forms::Button());
			this->btnPersonnelCountStats = (gcnew System::Windows::Forms::Button());
			this->btnSalaryStats = (gcnew System::Windows::Forms::Button());
			this->btnUniqueSalaries = (gcnew System::Windows::Forms::Button());
			this->btnManagerStats = (gcnew System::Windows::Forms::Button());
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
			this->dgvPersonnel->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvPersonnel->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(11) {
				this->colFullName,
					this->colType, this->colTeam, this->colProject, this->colLeader, this->colPosition, this->colSalary, this->colSkills, this->colWorkStatus,
					this->colSpecialization, this->colFunctions
			});
			this->dgvPersonnel->Location = System::Drawing::Point(20, 150);
			this->dgvPersonnel->MultiSelect = false;
			this->dgvPersonnel->Name = L"dgvPersonnel";
			this->dgvPersonnel->ReadOnly = true;
			this->dgvPersonnel->RowHeadersVisible = false;
			this->dgvPersonnel->RowHeadersWidth = 51;
			this->dgvPersonnel->RowTemplate->Height = 24;
			this->dgvPersonnel->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvPersonnel->Size = System::Drawing::Size(1180, 328);
			this->dgvPersonnel->TabIndex = 0;
			// 
			// colFullName
			// 
			this->colFullName->HeaderText = L"Full name";
			this->colFullName->MinimumWidth = 6;
			this->colFullName->Name = L"colFullName";
			this->colFullName->ReadOnly = true;
			this->colFullName->Width = 106;
			// 
			// colType
			// 
			this->colType->HeaderText = L"Type";
			this->colType->MinimumWidth = 6;
			this->colType->Name = L"colType";
			this->colType->ReadOnly = true;
			this->colType->Width = 108;
			// 
			// colTeam
			// 
			this->colTeam->HeaderText = L"Team";
			this->colTeam->MinimumWidth = 6;
			this->colTeam->Name = L"colTeam";
			this->colTeam->ReadOnly = true;
			this->colTeam->Width = 106;
			// 
			// colProject
			// 
			this->colProject->HeaderText = L"Project";
			this->colProject->MinimumWidth = 6;
			this->colProject->Name = L"colProject";
			this->colProject->ReadOnly = true;
			this->colProject->Width = 107;
			// 
			// colLeader
			// 
			this->colLeader->HeaderText = L"Leader";
			this->colLeader->MinimumWidth = 6;
			this->colLeader->Name = L"colLeader";
			this->colLeader->ReadOnly = true;
			this->colLeader->Width = 108;
			// 
			// colPosition
			// 
			this->colPosition->HeaderText = L"Position";
			this->colPosition->MinimumWidth = 6;
			this->colPosition->Name = L"colPosition";
			this->colPosition->ReadOnly = true;
			this->colPosition->Width = 106;
			// 
			// colSalary
			// 
			this->colSalary->HeaderText = L"Salary";
			this->colSalary->MinimumWidth = 6;
			this->colSalary->Name = L"colSalary";
			this->colSalary->ReadOnly = true;
			this->colSalary->Width = 108;
			// 
			// colSkills
			// 
			this->colSkills->HeaderText = L"Skills";
			this->colSkills->MinimumWidth = 6;
			this->colSkills->Name = L"colSkills";
			this->colSkills->ReadOnly = true;
			this->colSkills->Width = 107;
			// 
			// colWorkStatus
			// 
			this->colWorkStatus->HeaderText = L"Work status";
			this->colWorkStatus->MinimumWidth = 6;
			this->colWorkStatus->Name = L"colWorkStatus";
			this->colWorkStatus->ReadOnly = true;
			this->colWorkStatus->Width = 107;
			// 
			// colSpecialization
			// 
			this->colSpecialization->HeaderText = L"Specialization";
			this->colSpecialization->MinimumWidth = 6;
			this->colSpecialization->Name = L"colSpecialization";
			this->colSpecialization->ReadOnly = true;
			this->colSpecialization->Width = 107;
			// 
			// colFunctions
			// 
			this->colFunctions->HeaderText = L"Functions";
			this->colFunctions->MinimumWidth = 6;
			this->colFunctions->Name = L"colFunctions";
			this->colFunctions->ReadOnly = true;
			this->colFunctions->Width = 107;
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
			this->btnOpenAddEmployee->BackColor = System::Drawing::Color::Honeydew;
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
			this->btnOpenAddManager->BackColor = System::Drawing::Color::Honeydew;
			this->btnOpenAddManager->Location = System::Drawing::Point(220, 95);
			this->btnOpenAddManager->Name = L"btnOpenAddManager";
			this->btnOpenAddManager->Size = System::Drawing::Size(185, 40);
			this->btnOpenAddManager->TabIndex = 6;
			this->btnOpenAddManager->Text = L"Add Manager";
			this->btnOpenAddManager->UseVisualStyleBackColor = false;
			this->btnOpenAddManager->Click += gcnew System::EventHandler(this, &MyForm::btnOpenAddManager_Click);
			// 
			// btnOpenAddExpert
			// 
			this->btnOpenAddExpert->BackColor = System::Drawing::Color::Honeydew;
			this->btnOpenAddExpert->Location = System::Drawing::Point(420, 95);
			this->btnOpenAddExpert->Name = L"btnOpenAddExpert";
			this->btnOpenAddExpert->Size = System::Drawing::Size(185, 40);
			this->btnOpenAddExpert->TabIndex = 7;
			this->btnOpenAddExpert->Text = L"Add Expert";
			this->btnOpenAddExpert->UseVisualStyleBackColor = false;
			this->btnOpenAddExpert->Click += gcnew System::EventHandler(this, &MyForm::btnOpenAddExpert_Click);
			// 
			// btnDeletePersonnel
			// 
			this->btnDeletePersonnel->BackColor = System::Drawing::Color::LightCoral;
			this->btnDeletePersonnel->Location = System::Drawing::Point(620, 95);
			this->btnDeletePersonnel->Name = L"btnDeletePersonnel";
			this->btnDeletePersonnel->Size = System::Drawing::Size(185, 40);
			this->btnDeletePersonnel->TabIndex = 8;
			this->btnDeletePersonnel->Text = L"Delete selected";
			this->btnDeletePersonnel->UseVisualStyleBackColor = false;
			this->btnDeletePersonnel->Click += gcnew System::EventHandler(this, &MyForm::btnDeletePersonnel_Click);
			// 
			// btnEditPersonnel
			// 
			this->btnEditPersonnel->BackColor = System::Drawing::Color::LightYellow;
			this->btnEditPersonnel->Location = System::Drawing::Point(820, 95);
			this->btnEditPersonnel->Name = L"btnEditPersonnel";
			this->btnEditPersonnel->Size = System::Drawing::Size(185, 40);
			this->btnEditPersonnel->TabIndex = 9;
			this->btnEditPersonnel->Text = L"Edit selected";
			this->btnEditPersonnel->UseVisualStyleBackColor = false;
			this->btnEditPersonnel->Click += gcnew System::EventHandler(this, &MyForm::btnEditPersonnel_Click);
			// 
			// lblSearchName
			// 
			this->lblSearchName->AutoSize = true;
			this->lblSearchName->Location = System::Drawing::Point(34, 506);
			this->lblSearchName->Name = L"lblSearchName";
			this->lblSearchName->Size = System::Drawing::Size(88, 23);
			this->lblSearchName->TabIndex = 10;
			this->lblSearchName->Text = L"Full name:";
			// 
			// txtSearchName
			// 
			this->txtSearchName->Location = System::Drawing::Point(38, 532);
			this->txtSearchName->Name = L"txtSearchName";
			this->txtSearchName->Size = System::Drawing::Size(300, 30);
			this->txtSearchName->TabIndex = 11;
			// 
			// btnSearchName
			// 
			this->btnSearchName->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnSearchName->Location = System::Drawing::Point(344, 526);
			this->btnSearchName->Name = L"btnSearchName";
			this->btnSearchName->Size = System::Drawing::Size(185, 40);
			this->btnSearchName->TabIndex = 12;
			this->btnSearchName->Text = L"Search by name";
			this->btnSearchName->UseVisualStyleBackColor = false;
			this->btnSearchName->Click += gcnew System::EventHandler(this, &MyForm::btnSearchName_Click);
			// 
			// lblSearchTeam
			// 
			this->lblSearchTeam->AutoSize = true;
			this->lblSearchTeam->Location = System::Drawing::Point(34, 582);
			this->lblSearchTeam->Name = L"lblSearchTeam";
			this->lblSearchTeam->Size = System::Drawing::Size(102, 23);
			this->lblSearchTeam->TabIndex = 13;
			this->lblSearchTeam->Text = L"Team name:";
			// 
			// txtSearchTeam
			// 
			this->txtSearchTeam->Location = System::Drawing::Point(38, 608);
			this->txtSearchTeam->Name = L"txtSearchTeam";
			this->txtSearchTeam->Size = System::Drawing::Size(300, 30);
			this->txtSearchTeam->TabIndex = 14;
			// 
			// btnSearchTeam
			// 
			this->btnSearchTeam->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnSearchTeam->Location = System::Drawing::Point(344, 608);
			this->btnSearchTeam->Name = L"btnSearchTeam";
			this->btnSearchTeam->Size = System::Drawing::Size(185, 40);
			this->btnSearchTeam->TabIndex = 15;
			this->btnSearchTeam->Text = L"Search by team";
			this->btnSearchTeam->UseVisualStyleBackColor = false;
			this->btnSearchTeam->Click += gcnew System::EventHandler(this, &MyForm::btnSearchTeam_Click);
			// 
			// lblSearchSpecialization
			// 
			this->lblSearchSpecialization->AutoSize = true;
			this->lblSearchSpecialization->Location = System::Drawing::Point(38, 657);
			this->lblSearchSpecialization->Name = L"lblSearchSpecialization";
			this->lblSearchSpecialization->Size = System::Drawing::Size(118, 23);
			this->lblSearchSpecialization->TabIndex = 16;
			this->lblSearchSpecialization->Text = L"Specialization:";
			// 
			// txtSearchSpecialization
			// 
			this->txtSearchSpecialization->Location = System::Drawing::Point(38, 683);
			this->txtSearchSpecialization->Name = L"txtSearchSpecialization";
			this->txtSearchSpecialization->Size = System::Drawing::Size(300, 30);
			this->txtSearchSpecialization->TabIndex = 17;
			// 
			// btnSearchSpecialization
			// 
			this->btnSearchSpecialization->BackColor = System::Drawing::Color::LightSteelBlue;
			this->btnSearchSpecialization->Location = System::Drawing::Point(344, 677);
			this->btnSearchSpecialization->Name = L"btnSearchSpecialization";
			this->btnSearchSpecialization->Size = System::Drawing::Size(185, 40);
			this->btnSearchSpecialization->TabIndex = 18;
			this->btnSearchSpecialization->Text = L"Search experts";
			this->btnSearchSpecialization->UseVisualStyleBackColor = false;
			this->btnSearchSpecialization->Click += gcnew System::EventHandler(this, &MyForm::btnSearchSpecialization_Click);
			// 
			// btnSortName
			// 
			this->btnSortName->BackColor = System::Drawing::Color::PapayaWhip;
			this->btnSortName->Location = System::Drawing::Point(658, 526);
			this->btnSortName->Name = L"btnSortName";
			this->btnSortName->Size = System::Drawing::Size(185, 40);
			this->btnSortName->TabIndex = 19;
			this->btnSortName->Text = L"Sort by name";
			this->btnSortName->UseVisualStyleBackColor = false;
			this->btnSortName->Click += gcnew System::EventHandler(this, &MyForm::btnSortName_Click);
			// 
			// btnSortedSalaries
			// 
			this->btnSortedSalaries->BackColor = System::Drawing::Color::PapayaWhip;
			this->btnSortedSalaries->Location = System::Drawing::Point(658, 608);
			this->btnSortedSalaries->Name = L"btnSortedSalaries";
			this->btnSortedSalaries->Size = System::Drawing::Size(185, 40);
			this->btnSortedSalaries->TabIndex = 20;
			this->btnSortedSalaries->Text = L"Sorted salaries";
			this->btnSortedSalaries->UseVisualStyleBackColor = false;
			this->btnSortedSalaries->Click += gcnew System::EventHandler(this, &MyForm::btnSortedSalaries_Click);
			// 
			// btnPersonnelCountStats
			// 
			this->btnPersonnelCountStats->BackColor = System::Drawing::Color::LightCyan;
			this->btnPersonnelCountStats->Location = System::Drawing::Point(961, 526);
			this->btnPersonnelCountStats->Name = L"btnPersonnelCountStats";
			this->btnPersonnelCountStats->Size = System::Drawing::Size(185, 40);
			this->btnPersonnelCountStats->TabIndex = 21;
			this->btnPersonnelCountStats->Text = L"Personnel count";
			this->btnPersonnelCountStats->UseVisualStyleBackColor = false;
			this->btnPersonnelCountStats->Click += gcnew System::EventHandler(this, &MyForm::btnPersonnelCountStats_Click);
			// 
			// btnSalaryStats
			// 
			this->btnSalaryStats->BackColor = System::Drawing::Color::LightCyan;
			this->btnSalaryStats->Location = System::Drawing::Point(961, 567);
			this->btnSalaryStats->Name = L"btnSalaryStats";
			this->btnSalaryStats->Size = System::Drawing::Size(185, 40);
			this->btnSalaryStats->TabIndex = 22;
			this->btnSalaryStats->Text = L"Salary statistics";
			this->btnSalaryStats->UseVisualStyleBackColor = false;
			this->btnSalaryStats->Click += gcnew System::EventHandler(this, &MyForm::btnSalaryStats_Click);
			// 
			// btnUniqueSalaries
			// 
			this->btnUniqueSalaries->BackColor = System::Drawing::Color::LightCyan;
			this->btnUniqueSalaries->Location = System::Drawing::Point(961, 608);
			this->btnUniqueSalaries->Name = L"btnUniqueSalaries";
			this->btnUniqueSalaries->Size = System::Drawing::Size(185, 40);
			this->btnUniqueSalaries->TabIndex = 23;
			this->btnUniqueSalaries->Text = L"Unique salaries";
			this->btnUniqueSalaries->UseVisualStyleBackColor = false;
			this->btnUniqueSalaries->Click += gcnew System::EventHandler(this, &MyForm::btnUniqueSalaries_Click);
			// 
			// btnManagerStats
			// 
			this->btnManagerStats->BackColor = System::Drawing::Color::LightCyan;
			this->btnManagerStats->Location = System::Drawing::Point(961, 649);
			this->btnManagerStats->Name = L"btnManagerStats";
			this->btnManagerStats->Size = System::Drawing::Size(185, 40);
			this->btnManagerStats->TabIndex = 24;
			this->btnManagerStats->Text = L"Manager statistics";
			this->btnManagerStats->UseVisualStyleBackColor = false;
			this->btnManagerStats->Click += gcnew System::EventHandler(this, &MyForm::btnManagerStats_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 23);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(1227, 753);
			this->Controls->Add(this->btnManagerStats);
			this->Controls->Add(this->btnUniqueSalaries);
			this->Controls->Add(this->btnSalaryStats);
			this->Controls->Add(this->btnPersonnelCountStats);
			this->Controls->Add(this->btnSortedSalaries);
			this->Controls->Add(this->btnSortName);
			this->Controls->Add(this->btnSearchSpecialization);
			this->Controls->Add(this->txtSearchSpecialization);
			this->Controls->Add(this->lblSearchSpecialization);
			this->Controls->Add(this->btnSearchTeam);
			this->Controls->Add(this->txtSearchTeam);
			this->Controls->Add(this->lblSearchTeam);
			this->Controls->Add(this->btnSearchName);
			this->Controls->Add(this->txtSearchName);
			this->Controls->Add(this->lblSearchName);
			this->Controls->Add(this->btnEditPersonnel);
			this->Controls->Add(this->btnDeletePersonnel);
			this->Controls->Add(this->btnOpenAddExpert);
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
			this->PerformLayout();

		}



private: void refreshPersonnelTable(bool sortByName)
{
	dgvPersonnel->Rows->Clear();

	vector<const Team*> sortedRecords;

	if (sortByName)
	{
		sortedRecords =
			personnelSystem->getSortedRecordsByName();
	}

	for (int i = 0; i < personnelSystem->getCount(); i++)
	{
		const Team* record =
			personnelSystem->getRecord(i);

		int recordIndex = i;

		if (sortByName)
		{
			record = sortedRecords[i];

			for (int j = 0; j < personnelSystem->getCount(); j++)
			{
				if (personnelSystem->getRecord(j) == record)
				{
					recordIndex = j;
					break;
				}
			}
		}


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


				row->Tag = recordIndex;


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

				if (employee != nullptr)
				{
					row->Cells["colPosition"]->Value =
						gcnew String(employee->getPosition());
				}
				else
				{
					row->Cells["colPosition"]->Value =
						String::Empty;
				}


				if (manager != nullptr)
				{
					row->Cells["colSkills"]->Value =
						gcnew String(manager->getSkills());

					row->Cells["colWorkStatus"]->Value =
						gcnew String(manager->getWorkStatus());
				}
				else
				{
					row->Cells["colSkills"]->Value =
						String::Empty;

					row->Cells["colWorkStatus"]->Value =
						String::Empty;
				}

				if (expert != nullptr)
				{
					row->Cells["colSpecialization"]->Value =
						gcnew String(expert->getSpecialization());

					row->Cells["colFunctions"]->Value =
						gcnew String(expert->getFunctions());
				}
				else
				{
					row->Cells["colSpecialization"]->Value =
						String::Empty;

					row->Cells["colFunctions"]->Value =
						String::Empty;
				}


				dgvPersonnel->ClearSelection();
			}
		}

private: void refreshPersonnelTable()
{
	refreshPersonnelTable(false);
}

private: void clearSearchHighlights()
{
	for each (DataGridViewRow ^ row in dgvPersonnel->Rows)
	{
		row->DefaultCellStyle->BackColor =
			System::Drawing::Color::Empty;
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
private: System::Void btnOpenAddExpert_Click(System::Object^ sender, System::EventArgs^ e) {


	AddExpertForm^ form = gcnew AddExpertForm();

	if (form->ShowDialog(this) ==
		System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			msclr::interop::marshal_context context;

			Expert expert(
				context.marshal_as<const char*>(form->GetTeamName()),
				context.marshal_as<const char*>(form->GetProject()),
				context.marshal_as<const char*>(form->GetLeader()),
				context.marshal_as<const char*>(form->GetFullName()),
				context.marshal_as<const char*>(form->GetSpecialization()),
				context.marshal_as<const char*>(form->GetFunctions())
			);

			personnelSystem->add(expert);

			refreshPersonnelTable();

			MessageBox::Show(
				"Expert added successfully!",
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
private: System::Void btnDeletePersonnel_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvPersonnel->SelectedRows->Count == 0)
	{
		MessageBox::Show(
			"Please select a personnel record!",
			"Delete personnel",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	DataGridViewRow^ selectedRow =
		dgvPersonnel->SelectedRows[0];

	if (selectedRow->Tag == nullptr)
	{
		MessageBox::Show(
			"Cannot identify the selected record!",
			"Delete error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);

		return;
	}

	String^ fullName = Convert::ToString(
		selectedRow->Cells["colFullName"]->Value
	);

	if (MessageBox::Show(
		String::Format("Delete record: {0}?", fullName),
		"Confirm deletion",
		MessageBoxButtons::YesNo,
		MessageBoxIcon::Question
	) != System::Windows::Forms::DialogResult::Yes)
	{
		return;
	}

	try
	{
		int index = Convert::ToInt32(selectedRow->Tag);

		personnelSystem->removeRecord(index);

		refreshPersonnelTable();

		MessageBox::Show(
			"Personnel record deleted successfully!",
			"Personnel Management System",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Delete error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnEditPersonnel_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvPersonnel->SelectedRows->Count == 0)
	{
		MessageBox::Show(
			"Please select a personnel record!",
			"Edit personnel",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	DataGridViewRow^ selectedRow =
		dgvPersonnel->SelectedRows[0];

	if (selectedRow->Tag == nullptr)
	{
		MessageBox::Show(
			"Cannot identify the selected record!",
			"Edit error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);

		return;
	}

	try
	{
		int index = Convert::ToInt32(selectedRow->Tag);

		const Team* record = personnelSystem->getRecord(index);

		const Employee* employee =
			dynamic_cast<const Employee*>(record);


		if (employee == nullptr)
		{
			const Manager* manager =
				dynamic_cast<const Manager*>(record);


			if (manager == nullptr)
			{
				const Expert* expert =
					dynamic_cast<const Expert*>(record);

				if (expert == nullptr)
				{
					MessageBox::Show(
						"Unknown personnel type!",
						"Edit error",
						MessageBoxButtons::OK,
						MessageBoxIcon::Error
					);

					return;
				}

				AddExpertForm^ expertForm = gcnew AddExpertForm();

				expertForm->SetExpertData(
					gcnew String(expert->getName()),
					gcnew String(expert->getProject()),
					gcnew String(expert->getLeader()),
					gcnew String(expert->getFullName()),
					gcnew String(expert->getSpecialization()),
					gcnew String(expert->getFunctions())
				);

				if (expertForm->ShowDialog(this) ==
					System::Windows::Forms::DialogResult::OK)
				{
					msclr::interop::marshal_context context;

					Expert updated(
						context.marshal_as<const char*>(expertForm->GetTeamName()),
						context.marshal_as<const char*>(expertForm->GetProject()),
						context.marshal_as<const char*>(expertForm->GetLeader()),
						context.marshal_as<const char*>(expertForm->GetFullName()),
						context.marshal_as<const char*>(expertForm->GetSpecialization()),
						context.marshal_as<const char*>(expertForm->GetFunctions())
					);

					personnelSystem->updateRecord(index, updated);

					refreshPersonnelTable();

					MessageBox::Show(
						"Expert updated successfully!",
						"Personnel Management System",
						MessageBoxButtons::OK,
						MessageBoxIcon::Information
					);
				}

				delete expertForm;
				return;
			}


			AddManagerForm^ form = gcnew AddManagerForm();

			form->SetManagerData(
				gcnew String(manager->getName()),
				gcnew String(manager->getProject()),
				gcnew String(manager->getLeader()),
				gcnew String(manager->getFullName()),
				gcnew String(manager->getSkills()),
				gcnew String(manager->getWorkStatus())
			);

			if (form->ShowDialog(this) ==
				System::Windows::Forms::DialogResult::OK)
			{
				msclr::interop::marshal_context context;

				Manager updated(
					context.marshal_as<const char*>(form->GetTeamName()),
					context.marshal_as<const char*>(form->GetProject()),
					context.marshal_as<const char*>(form->GetLeader()),
					context.marshal_as<const char*>(form->GetFullName()),
					context.marshal_as<const char*>(form->GetSkills()),
					context.marshal_as<const char*>(form->GetWorkStatus())
				);

				personnelSystem->updateRecord(index, updated);

				refreshPersonnelTable();

				MessageBox::Show(
					"Manager updated successfully!",
					"Personnel Management System",
					MessageBoxButtons::OK,
					MessageBoxIcon::Information
				);
			}

			delete form;
			return;
		}


		AddEmployeeForm^ form = gcnew AddEmployeeForm();

		form->SetEmployeeData(
			gcnew String(employee->getName()),
			gcnew String(employee->getProject()),
			gcnew String(employee->getLeader()),
			gcnew String(employee->getFullName()),
			gcnew String(employee->getPosition()),
			employee->getSalary()
		);

		if (form->ShowDialog(this) ==
			System::Windows::Forms::DialogResult::OK)
		{
			msclr::interop::marshal_context context;

			Employee updated(
				context.marshal_as<const char*>(form->GetTeamName()),
				context.marshal_as<const char*>(form->GetProject()),
				context.marshal_as<const char*>(form->GetLeader()),
				context.marshal_as<const char*>(form->GetFullName()),
				context.marshal_as<const char*>(form->GetPosition()),
				form->GetSalary()
			);

			personnelSystem->updateRecord(index, updated);

			refreshPersonnelTable();

			MessageBox::Show(
				"Employee updated successfully!",
				"Personnel Management System",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);
		}

		delete form;
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Edit error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnSearchName_Click(System::Object^ sender, System::EventArgs^ e) {

	if (String::IsNullOrWhiteSpace(txtSearchName->Text))
	{
		MessageBox::Show(
			"Please enter a full name!",
			"Search error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	try
	{
		msclr::interop::marshal_context context;

		String^ searchName = txtSearchName->Text->Trim();

		const Team* found =
			personnelSystem->findRecordByFullName(
				context.marshal_as<const char*>(searchName)
			);
		clearSearchHighlights();
		dgvPersonnel->ClearSelection();

		if (found == nullptr)
		{
			MessageBox::Show(
				"Personnel not found!",
				"Search result",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);

			return;
		}

		for (int i = 0; i < dgvPersonnel->Rows->Count; i++)
		{
			DataGridViewRow^ row = dgvPersonnel->Rows[i];

			if (row->Tag == nullptr)
			{
				continue;
			}

			int index = Convert::ToInt32(row->Tag);

			const Team* record =
				personnelSystem->getRecord(index);

			if (record == found)
			{
				dgvPersonnel->CurrentCell =
					row->Cells["colFullName"];

				row->Selected = true;

				return;
			}
		}
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Search error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnSearchTeam_Click(System::Object^ sender, System::EventArgs^ e) {

	if (String::IsNullOrWhiteSpace(txtSearchTeam->Text))
	{
		MessageBox::Show(
			"Please enter a team name!",
			"Search error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	try
	{
		msclr::interop::marshal_context context;

		String^ teamName = txtSearchTeam->Text->Trim();

		vector<const Team*> found =
			personnelSystem->findRecordsByTeam(
				context.marshal_as<const char*>(teamName)
			);

		clearSearchHighlights();
		dgvPersonnel->ClearSelection();

		if (found.empty())
		{
			MessageBox::Show(
				"No personnel found in this team!",
				"Search result",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);

			return;
		}

		for each (DataGridViewRow ^ row in dgvPersonnel->Rows)
		{
			if (row->Tag == nullptr)
			{
				continue;
			}

			int index = Convert::ToInt32(row->Tag);

			const Team* record =
				personnelSystem->getRecord(index);

			for (const Team* item : found)
			{
				if (record == item)
				{
					row->DefaultCellStyle->BackColor =
						System::Drawing::Color::LightYellow;

					break;
				}
			}
		}

		MessageBox::Show(
			String::Format(
				"Found personnel: {0}",
				static_cast<int>(found.size())
			),
			"Search result",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Search error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnSearchSpecialization_Click(System::Object^ sender, System::EventArgs^ e) {

	if (String::IsNullOrWhiteSpace(txtSearchSpecialization->Text))
	{
		MessageBox::Show(
			"Please enter a specialization!",
			"Search error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	try
	{
		msclr::interop::marshal_context context;

		String^ specialization =
			txtSearchSpecialization->Text->Trim();

		vector<const Expert*> found =
			personnelSystem->findExpertsBySpecialization(
				context.marshal_as<const char*>(specialization)
			);

		clearSearchHighlights();
		dgvPersonnel->ClearSelection();

		if (found.empty())
		{
			MessageBox::Show(
				"No experts found!",
				"Search result",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);

			return;
		}

		for each (DataGridViewRow ^ row in dgvPersonnel->Rows)
		{
			if (row->Tag == nullptr)
			{
				continue;
			}

			int index = Convert::ToInt32(row->Tag);

			const Team* record =
				personnelSystem->getRecord(index);

			for (const Expert* item : found)
			{
				if (record == item)
				{
					row->DefaultCellStyle->BackColor =
						System::Drawing::Color::LightYellow;

					break;
				}
			}
		}

		MessageBox::Show(
			String::Format(
				"Found experts: {0}",
				static_cast<int>(found.size())
			),
			"Search result",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Search error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnSortName_Click(System::Object^ sender, System::EventArgs^ e) {

	if (personnelSystem->getCount() == 0)
	{
		MessageBox::Show(
			"No personnel records to sort!",
			"Sorting",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);

		return;
	}

	try
	{
		refreshPersonnelTable(true);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Sorting error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnSortedSalaries_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		vector<double> salaries =
			personnelSystem->getSortedSalaries();

		if (salaries.empty())
		{
			MessageBox::Show(
				"No employees found!",
				"Sorted salaries",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);

			return;
		}

		String^ result =
			"Employee salaries (ascending):" +
			Environment::NewLine +
			Environment::NewLine;

		int number = 1;

		for (double salary : salaries)
		{
			result += Convert::ToString(number) +
				". " +
				Convert::ToString(salary) +
				Environment::NewLine;

			number++;
		}

		MessageBox::Show(
			result,
			"Sorted salaries",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Sorting error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnPersonnelCountStats_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		map<int, int> counts =
			personnelSystem->getPersonnelCountByType();

		String^ result =
			"Employees: " + Convert::ToString(counts[1]) +
			Environment::NewLine +
			"Managers: " + Convert::ToString(counts[2]) +
			Environment::NewLine +
			"Experts: " + Convert::ToString(counts[3]) +
			Environment::NewLine +
			Environment::NewLine +
			"Total personnel: " +
			Convert::ToString(personnelSystem->getCount());

		MessageBox::Show(
			result,
			"Personnel count statistics",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Statistics error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnSalaryStats_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		Statistics<double> stats;

		personnelSystem->collectSalaryStatistics(stats);

		if (stats.getCount() == 0)
		{
			MessageBox::Show(
				"No employees found!",
				"Salary statistics",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);

			return;
		}

		String^ result =
			"Total employees: " +
			Convert::ToString(stats.getCount()) +
			Environment::NewLine +
			"Total salary: " +
			Convert::ToString(stats.getSum()) +
			Environment::NewLine +
			"Average salary: " +
			Convert::ToString(stats.getAverage());

		MessageBox::Show(
			result,
			"Employee salary statistics",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Statistics error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnUniqueSalaries_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		set<double> salaries =
			personnelSystem->getUniqueSalaries();

		if (salaries.empty())
		{
			MessageBox::Show(
				"No employees found!",
				"Unique salaries",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);

			return;
		}

		String^ result =
			"Unique salaries: " +
			Convert::ToString(static_cast<int>(salaries.size())) +
			Environment::NewLine +
			Environment::NewLine;

		int number = 1;

		for (double salary : salaries)
		{
			result += Convert::ToString(number) +
				". Salary: " +
				Convert::ToString(salary) +
				Environment::NewLine;

			number++;
		}

		MessageBox::Show(
			result,
			"Unique employee salaries",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Statistics error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
private: System::Void btnManagerStats_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		list<const Manager*> managers =
			personnelSystem->getManagersList();

		String^ result =
			"Total managers: " +
			Convert::ToString(static_cast<int>(managers.size())) +
			Environment::NewLine +
			Environment::NewLine;

		if (managers.empty())
		{
			result += "No managers found!";
		}
		else
		{
			result += "All managers:" +
				Environment::NewLine;

			int number = 1;

			for (const Manager* manager : managers)
			{
				result +=
					Convert::ToString(number) + ". " +
					gcnew String(manager->getFullName()) +
					" - " +
					gcnew String(manager->getWorkStatus()) +
					Environment::NewLine;

				number++;
			}
		}

		result += Environment::NewLine +
			Environment::NewLine +
			"Active managers: " +
			Convert::ToString(
				personnelSystem->countActiveManagers()
			) +
			Environment::NewLine;

		const Manager* firstActive =
			personnelSystem->findFirstActiveManager();

		if (firstActive != nullptr)
		{
			result += "First active manager: " +
				gcnew String(firstActive->getFullName());
		}
		else
		{
			result += "First active manager: Not found";
		}

		MessageBox::Show(
			result,
			"Manager statistics",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	catch (const exception& ex)
	{
		MessageBox::Show(
			gcnew String(ex.what()),
			"Statistics error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}

}
};
}
