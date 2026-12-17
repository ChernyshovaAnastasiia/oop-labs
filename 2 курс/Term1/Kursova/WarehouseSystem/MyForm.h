#pragma once
#include <stdexcept>
#include "SkladManager.h"
#include "Elektronika.h"
#include "Odyag.h"
#include "ProduktyKharchuvannya.h"
#include <msclr/marshal_cppstd.h>

namespace WarehouseSystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	private:
		SkladManager* manager;

	public:
		MyForm(void)
		{
			InitializeComponent();
			manager = new SkladManager();
			this->cmbCategory->SelectedIndex = 0;

		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			delete manager;

			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ grpProduct;
	protected:

	private: System::Windows::Forms::DataGridView^ dgvProducts;
	private: System::Windows::Forms::Label^ lblCategory;
	private: System::Windows::Forms::ComboBox^ cmbCategory;
	private: System::Windows::Forms::TextBox^ txtCountry;
	private: System::Windows::Forms::Label^ lblCountry;
	private: System::Windows::Forms::Label^ lblQuantity;
	private: System::Windows::Forms::NumericUpDown^ numPrice;
	private: System::Windows::Forms::Label^ lblPrice;
	private: System::Windows::Forms::NumericUpDown^ numQuantity;
	private: System::Windows::Forms::GroupBox^ grpElectronics;
	private: System::Windows::Forms::TextBox^ txtDeviceName;
	private: System::Windows::Forms::Label^ lblDeviceName;
	private: System::Windows::Forms::NumericUpDown^ numWarranty;
	private: System::Windows::Forms::Label^ lblWarranty;
	private: System::Windows::Forms::TextBox^ txtManufacturer;
	private: System::Windows::Forms::Label^ lblManufacturer;
	private: System::Windows::Forms::Label^ lblWarrantyUnit;
	private: System::Windows::Forms::GroupBox^ grpClothing;
	private: System::Windows::Forms::Label^ lblClothingStyle;
	private: System::Windows::Forms::ComboBox^ cmbClothingSize;
	private: System::Windows::Forms::Label^ lblClothingSize;
	private: System::Windows::Forms::ComboBox^ cmbClothingType;
	private: System::Windows::Forms::Label^ lblClothingType;
	private: System::Windows::Forms::ComboBox^ cmbClothingStyle;
	private: System::Windows::Forms::GroupBox^ grpFood;
	private: System::Windows::Forms::TextBox^ txtFoodName;
	private: System::Windows::Forms::Label^ lblFoodName;
	private: System::Windows::Forms::Label^ lblCaloriesUnit;
	private: System::Windows::Forms::NumericUpDown^ numCalories;
	private: System::Windows::Forms::Label^ lblCalories;
	private: System::Windows::Forms::DateTimePicker^ dtpExpirationDate;
	private: System::Windows::Forms::Label^ lblExpirationDate;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnEdit;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::Button^ btnShowAll;
	private: System::Windows::Forms::Button^ btnLoad;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Label^ lblProductsTitle;
	private: System::Windows::Forms::Label^ lblSearch;
	private: System::Windows::Forms::TextBox^ txtSearch;
	private: System::Windows::Forms::Button^ btnSearch;
	private: System::Windows::Forms::Button^ btnResetSearch;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCategory;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCountry;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colQuantity;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPrice;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDetails;
	private: System::Windows::Forms::Button^ btnSearchClothing;
	private: System::Windows::Forms::Button^ btnSearchCalories;
	private: System::Windows::Forms::Label^ lblMonthsPassed;
	private: System::Windows::Forms::NumericUpDown^ numMonthsPassed;
	private: System::Windows::Forms::Button^ btnCheckWarranty;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClearWarehouse;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ btnHelp;
	private: System::Windows::Forms::Button^ btnExit;











	protected:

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
			this->grpProduct = (gcnew System::Windows::Forms::GroupBox());
			this->btnClearWarehouse = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnLoad = (gcnew System::Windows::Forms::Button());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnShowAll = (gcnew System::Windows::Forms::Button());
			this->btnEdit = (gcnew System::Windows::Forms::Button());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->grpFood = (gcnew System::Windows::Forms::GroupBox());
			this->lblCaloriesUnit = (gcnew System::Windows::Forms::Label());
			this->numCalories = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblCalories = (gcnew System::Windows::Forms::Label());
			this->dtpExpirationDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->lblExpirationDate = (gcnew System::Windows::Forms::Label());
			this->txtFoodName = (gcnew System::Windows::Forms::TextBox());
			this->lblFoodName = (gcnew System::Windows::Forms::Label());
			this->grpClothing = (gcnew System::Windows::Forms::GroupBox());
			this->cmbClothingStyle = (gcnew System::Windows::Forms::ComboBox());
			this->lblClothingStyle = (gcnew System::Windows::Forms::Label());
			this->cmbClothingSize = (gcnew System::Windows::Forms::ComboBox());
			this->lblClothingSize = (gcnew System::Windows::Forms::Label());
			this->cmbClothingType = (gcnew System::Windows::Forms::ComboBox());
			this->lblClothingType = (gcnew System::Windows::Forms::Label());
			this->grpElectronics = (gcnew System::Windows::Forms::GroupBox());
			this->lblWarrantyUnit = (gcnew System::Windows::Forms::Label());
			this->numWarranty = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblWarranty = (gcnew System::Windows::Forms::Label());
			this->txtManufacturer = (gcnew System::Windows::Forms::TextBox());
			this->lblManufacturer = (gcnew System::Windows::Forms::Label());
			this->txtDeviceName = (gcnew System::Windows::Forms::TextBox());
			this->lblDeviceName = (gcnew System::Windows::Forms::Label());
			this->numPrice = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblPrice = (gcnew System::Windows::Forms::Label());
			this->numQuantity = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblQuantity = (gcnew System::Windows::Forms::Label());
			this->txtCountry = (gcnew System::Windows::Forms::TextBox());
			this->lblCountry = (gcnew System::Windows::Forms::Label());
			this->cmbCategory = (gcnew System::Windows::Forms::ComboBox());
			this->lblCategory = (gcnew System::Windows::Forms::Label());
			this->dgvProducts = (gcnew System::Windows::Forms::DataGridView());
			this->colCategory = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCountry = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colQuantity = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPrice = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDetails = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->lblProductsTitle = (gcnew System::Windows::Forms::Label());
			this->lblSearch = (gcnew System::Windows::Forms::Label());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->btnResetSearch = (gcnew System::Windows::Forms::Button());
			this->btnSearchClothing = (gcnew System::Windows::Forms::Button());
			this->btnSearchCalories = (gcnew System::Windows::Forms::Button());
			this->lblMonthsPassed = (gcnew System::Windows::Forms::Label());
			this->numMonthsPassed = (gcnew System::Windows::Forms::NumericUpDown());
			this->btnCheckWarranty = (gcnew System::Windows::Forms::Button());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->btnHelp = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->btnExit = (gcnew System::Windows::Forms::Button());
			this->grpProduct->SuspendLayout();
			this->grpFood->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numCalories))->BeginInit();
			this->grpClothing->SuspendLayout();
			this->grpElectronics->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWarranty))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numPrice))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numQuantity))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvProducts))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numMonthsPassed))->BeginInit();
			this->menuStrip2->SuspendLayout();
			this->SuspendLayout();
			// 
			// grpProduct
			// 
			this->grpProduct->Controls->Add(this->btnClearWarehouse);
			this->grpProduct->Controls->Add(this->btnDelete);
			this->grpProduct->Controls->Add(this->btnLoad);
			this->grpProduct->Controls->Add(this->btnSave);
			this->grpProduct->Controls->Add(this->btnClear);
			this->grpProduct->Controls->Add(this->btnShowAll);
			this->grpProduct->Controls->Add(this->btnEdit);
			this->grpProduct->Controls->Add(this->btnAdd);
			this->grpProduct->Controls->Add(this->grpFood);
			this->grpProduct->Controls->Add(this->grpClothing);
			this->grpProduct->Controls->Add(this->grpElectronics);
			this->grpProduct->Controls->Add(this->numPrice);
			this->grpProduct->Controls->Add(this->lblPrice);
			this->grpProduct->Controls->Add(this->numQuantity);
			this->grpProduct->Controls->Add(this->lblQuantity);
			this->grpProduct->Controls->Add(this->txtCountry);
			this->grpProduct->Controls->Add(this->lblCountry);
			this->grpProduct->Controls->Add(this->cmbCategory);
			this->grpProduct->Controls->Add(this->lblCategory);
			this->grpProduct->Location = System::Drawing::Point(15, 15);
			this->grpProduct->Name = L"grpProduct";
			this->grpProduct->Size = System::Drawing::Size(315, 496);
			this->grpProduct->TabIndex = 0;
			this->grpProduct->TabStop = false;
			this->grpProduct->Text = L"Дані товару";
			// 
			// btnClearWarehouse
			// 
			this->btnClearWarehouse->BackColor = System::Drawing::Color::MistyRose;
			this->btnClearWarehouse->Location = System::Drawing::Point(160, 465);
			this->btnClearWarehouse->Name = L"btnClearWarehouse";
			this->btnClearWarehouse->Size = System::Drawing::Size(140, 30);
			this->btnClearWarehouse->TabIndex = 18;
			this->btnClearWarehouse->Text = L"\tОчистити склад";
			this->btnClearWarehouse->UseVisualStyleBackColor = false;
			this->btnClearWarehouse->Click += gcnew System::EventHandler(this, &MyForm::btnClearWarehouse_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::MistyRose;
			this->btnDelete->Location = System::Drawing::Point(15, 465);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(135, 30);
			this->btnDelete->TabIndex = 17;
			this->btnDelete->Text = L"\tВидалити вибраний";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &MyForm::btnDelete_Click);
			// 
			// btnLoad
			// 
			this->btnLoad->BackColor = System::Drawing::Color::AliceBlue;
			this->btnLoad->Location = System::Drawing::Point(160, 425);
			this->btnLoad->Name = L"btnLoad";
			this->btnLoad->Size = System::Drawing::Size(140, 36);
			this->btnLoad->TabIndex = 16;
			this->btnLoad->Text = L"Зчитати з файлу";
			this->btnLoad->UseVisualStyleBackColor = false;
			this->btnLoad->Click += gcnew System::EventHandler(this, &MyForm::btnLoad_Click);
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::Honeydew;
			this->btnSave->Location = System::Drawing::Point(15, 425);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(135, 36);
			this->btnSave->TabIndex = 15;
			this->btnSave->Text = L"Зберегти у файл";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &MyForm::btnSave_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(160, 380);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(140, 36);
			this->btnClear->TabIndex = 14;
			this->btnClear->Text = L"Очистити поля";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &MyForm::btnClear_Click);
			// 
			// btnShowAll
			// 
			this->btnShowAll->BackColor = System::Drawing::Color::Lavender;
			this->btnShowAll->Location = System::Drawing::Point(15, 380);
			this->btnShowAll->Name = L"btnShowAll";
			this->btnShowAll->Size = System::Drawing::Size(135, 36);
			this->btnShowAll->TabIndex = 13;
			this->btnShowAll->Text = L"Показати всі";
			this->btnShowAll->UseVisualStyleBackColor = false;
			this->btnShowAll->Click += gcnew System::EventHandler(this, &MyForm::btnShowAll_Click);
			// 
			// btnEdit
			// 
			this->btnEdit->BackColor = System::Drawing::Color::AliceBlue;
			this->btnEdit->Location = System::Drawing::Point(160, 335);
			this->btnEdit->Name = L"btnEdit";
			this->btnEdit->Size = System::Drawing::Size(140, 36);
			this->btnEdit->TabIndex = 12;
			this->btnEdit->Text = L"Змінити";
			this->btnEdit->UseVisualStyleBackColor = false;
			this->btnEdit->Click += gcnew System::EventHandler(this, &MyForm::btnEdit_Click);
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::Honeydew;
			this->btnAdd->Location = System::Drawing::Point(15, 335);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(135, 36);
			this->btnAdd->TabIndex = 11;
			this->btnAdd->Text = L"Додати";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);
			// 
			// grpFood
			// 
			this->grpFood->BackColor = System::Drawing::Color::Honeydew;
			this->grpFood->Controls->Add(this->lblCaloriesUnit);
			this->grpFood->Controls->Add(this->numCalories);
			this->grpFood->Controls->Add(this->lblCalories);
			this->grpFood->Controls->Add(this->dtpExpirationDate);
			this->grpFood->Controls->Add(this->lblExpirationDate);
			this->grpFood->Controls->Add(this->txtFoodName);
			this->grpFood->Controls->Add(this->lblFoodName);
			this->grpFood->Location = System::Drawing::Point(15, 160);
			this->grpFood->Name = L"grpFood";
			this->grpFood->Size = System::Drawing::Size(285, 155);
			this->grpFood->TabIndex = 10;
			this->grpFood->TabStop = false;
			this->grpFood->Text = L"Продукти харчування";
			// 
			// lblCaloriesUnit
			// 
			this->lblCaloriesUnit->AutoSize = true;
			this->lblCaloriesUnit->Location = System::Drawing::Point(205, 111);
			this->lblCaloriesUnit->Name = L"lblCaloriesUnit";
			this->lblCaloriesUnit->Size = System::Drawing::Size(115, 26);
			this->lblCaloriesUnit->TabIndex = 5;
			this->lblCaloriesUnit->Text = L"\tккал/100 г";
			// 
			// numCalories
			// 
			this->numCalories->Location = System::Drawing::Point(130, 106);
			this->numCalories->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 100000, 0, 0, 0 });
			this->numCalories->Name = L"numCalories";
			this->numCalories->Size = System::Drawing::Size(70, 32);
			this->numCalories->TabIndex = 2;
			// 
			// lblCalories
			// 
			this->lblCalories->AutoSize = true;
			this->lblCalories->Location = System::Drawing::Point(10, 111);
			this->lblCalories->Name = L"lblCalories";
			this->lblCalories->Size = System::Drawing::Size(149, 26);
			this->lblCalories->TabIndex = 4;
			this->lblCalories->Text = L"\tКалорійність:";
			// 
			// dtpExpirationDate
			// 
			this->dtpExpirationDate->CustomFormat = L"dd.MM.yyyy";
			this->dtpExpirationDate->Format = System::Windows::Forms::DateTimePickerFormat::Custom;
			this->dtpExpirationDate->Location = System::Drawing::Point(135, 68);
			this->dtpExpirationDate->Name = L"dtpExpirationDate";
			this->dtpExpirationDate->Size = System::Drawing::Size(140, 32);
			this->dtpExpirationDate->TabIndex = 3;
			// 
			// lblExpirationDate
			// 
			this->lblExpirationDate->AutoSize = true;
			this->lblExpirationDate->Location = System::Drawing::Point(10, 73);
			this->lblExpirationDate->Name = L"lblExpirationDate";
			this->lblExpirationDate->Size = System::Drawing::Size(214, 26);
			this->lblExpirationDate->TabIndex = 2;
			this->lblExpirationDate->Text = L"Термін придатності:";
			// 
			// txtFoodName
			// 
			this->txtFoodName->Location = System::Drawing::Point(135, 30);
			this->txtFoodName->Name = L"txtFoodName";
			this->txtFoodName->Size = System::Drawing::Size(140, 32);
			this->txtFoodName->TabIndex = 1;
			// 
			// lblFoodName
			// 
			this->lblFoodName->AutoSize = true;
			this->lblFoodName->Location = System::Drawing::Point(10, 35);
			this->lblFoodName->Name = L"lblFoodName";
			this->lblFoodName->Size = System::Drawing::Size(179, 26);
			this->lblFoodName->TabIndex = 0;
			this->lblFoodName->Text = L"\tНазва продукту:";
			// 
			// grpClothing
			// 
			this->grpClothing->BackColor = System::Drawing::Color::Lavender;
			this->grpClothing->Controls->Add(this->cmbClothingStyle);
			this->grpClothing->Controls->Add(this->lblClothingStyle);
			this->grpClothing->Controls->Add(this->cmbClothingSize);
			this->grpClothing->Controls->Add(this->lblClothingSize);
			this->grpClothing->Controls->Add(this->cmbClothingType);
			this->grpClothing->Controls->Add(this->lblClothingType);
			this->grpClothing->Location = System::Drawing::Point(15, 160);
			this->grpClothing->Name = L"grpClothing";
			this->grpClothing->Size = System::Drawing::Size(285, 155);
			this->grpClothing->TabIndex = 9;
			this->grpClothing->TabStop = false;
			this->grpClothing->Text = L"Одяг";
			// 
			// cmbClothingStyle
			// 
			this->cmbClothingStyle->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbClothingStyle->FormattingEnabled = true;
			this->cmbClothingStyle->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"Спортивний", L"", L"Класичний", L"", L"Модний" });
			this->cmbClothingStyle->Location = System::Drawing::Point(125, 106);
			this->cmbClothingStyle->Name = L"cmbClothingStyle";
			this->cmbClothingStyle->Size = System::Drawing::Size(145, 34);
			this->cmbClothingStyle->TabIndex = 5;
			// 
			// lblClothingStyle
			// 
			this->lblClothingStyle->AutoSize = true;
			this->lblClothingStyle->Location = System::Drawing::Point(10, 111);
			this->lblClothingStyle->Name = L"lblClothingStyle";
			this->lblClothingStyle->Size = System::Drawing::Size(81, 26);
			this->lblClothingStyle->TabIndex = 4;
			this->lblClothingStyle->Text = L"Стиль:";
			// 
			// cmbClothingSize
			// 
			this->cmbClothingSize->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbClothingSize->FormattingEnabled = true;
			this->cmbClothingSize->Items->AddRange(gcnew cli::array< System::Object^  >(7) { L"S", L"", L"M", L"", L"L", L"", L"XL" });
			this->cmbClothingSize->Location = System::Drawing::Point(125, 68);
			this->cmbClothingSize->Name = L"cmbClothingSize";
			this->cmbClothingSize->Size = System::Drawing::Size(145, 34);
			this->cmbClothingSize->TabIndex = 3;
			// 
			// lblClothingSize
			// 
			this->lblClothingSize->AutoSize = true;
			this->lblClothingSize->Location = System::Drawing::Point(10, 73);
			this->lblClothingSize->Name = L"lblClothingSize";
			this->lblClothingSize->Size = System::Drawing::Size(89, 26);
			this->lblClothingSize->TabIndex = 2;
			this->lblClothingSize->Text = L"Розмір:";
			// 
			// cmbClothingType
			// 
			this->cmbClothingType->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbClothingType->FormattingEnabled = true;
			this->cmbClothingType->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"Футболка", L"", L"Спідниця", L"", L"Куртка" });
			this->cmbClothingType->Location = System::Drawing::Point(125, 30);
			this->cmbClothingType->Name = L"cmbClothingType";
			this->cmbClothingType->Size = System::Drawing::Size(145, 34);
			this->cmbClothingType->TabIndex = 1;
			// 
			// lblClothingType
			// 
			this->lblClothingType->AutoSize = true;
			this->lblClothingType->Location = System::Drawing::Point(10, 35);
			this->lblClothingType->Name = L"lblClothingType";
			this->lblClothingType->Size = System::Drawing::Size(54, 26);
			this->lblClothingType->TabIndex = 0;
			this->lblClothingType->Text = L"Тип:";
			// 
			// grpElectronics
			// 
			this->grpElectronics->BackColor = System::Drawing::Color::AliceBlue;
			this->grpElectronics->Controls->Add(this->lblWarrantyUnit);
			this->grpElectronics->Controls->Add(this->numWarranty);
			this->grpElectronics->Controls->Add(this->lblWarranty);
			this->grpElectronics->Controls->Add(this->txtManufacturer);
			this->grpElectronics->Controls->Add(this->lblManufacturer);
			this->grpElectronics->Controls->Add(this->txtDeviceName);
			this->grpElectronics->Controls->Add(this->lblDeviceName);
			this->grpElectronics->Location = System::Drawing::Point(15, 160);
			this->grpElectronics->Name = L"grpElectronics";
			this->grpElectronics->Size = System::Drawing::Size(285, 155);
			this->grpElectronics->TabIndex = 8;
			this->grpElectronics->TabStop = false;
			this->grpElectronics->Text = L"Електроніка";
			// 
			// lblWarrantyUnit
			// 
			this->lblWarrantyUnit->AutoSize = true;
			this->lblWarrantyUnit->Location = System::Drawing::Point(225, 111);
			this->lblWarrantyUnit->Name = L"lblWarrantyUnit";
			this->lblWarrantyUnit->Size = System::Drawing::Size(50, 26);
			this->lblWarrantyUnit->TabIndex = 6;
			this->lblWarrantyUnit->Text = L"міс.";
			// 
			// numWarranty
			// 
			this->numWarranty->Location = System::Drawing::Point(135, 106);
			this->numWarranty->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 120, 0, 0, 0 });
			this->numWarranty->Name = L"numWarranty";
			this->numWarranty->Size = System::Drawing::Size(80, 32);
			this->numWarranty->TabIndex = 5;
			this->numWarranty->Value = System::Decimal(gcnew cli::array< System::Int32 >(4) { 12, 0, 0, 0 });
			// 
			// lblWarranty
			// 
			this->lblWarranty->AutoSize = true;
			this->lblWarranty->Location = System::Drawing::Point(10, 111);
			this->lblWarranty->Name = L"lblWarranty";
			this->lblWarranty->Size = System::Drawing::Size(105, 26);
			this->lblWarranty->TabIndex = 4;
			this->lblWarranty->Text = L"Гарантія:";
			// 
			// txtManufacturer
			// 
			this->txtManufacturer->Location = System::Drawing::Point(135, 68);
			this->txtManufacturer->Name = L"txtManufacturer";
			this->txtManufacturer->Size = System::Drawing::Size(140, 32);
			this->txtManufacturer->TabIndex = 3;
			// 
			// lblManufacturer
			// 
			this->lblManufacturer->AutoSize = true;
			this->lblManufacturer->Location = System::Drawing::Point(10, 73);
			this->lblManufacturer->Name = L"lblManufacturer";
			this->lblManufacturer->Size = System::Drawing::Size(117, 26);
			this->lblManufacturer->TabIndex = 2;
			this->lblManufacturer->Text = L"Виробник:";
			// 
			// txtDeviceName
			// 
			this->txtDeviceName->Location = System::Drawing::Point(135, 30);
			this->txtDeviceName->Name = L"txtDeviceName";
			this->txtDeviceName->Size = System::Drawing::Size(140, 32);
			this->txtDeviceName->TabIndex = 1;
			// 
			// lblDeviceName
			// 
			this->lblDeviceName->AutoSize = true;
			this->lblDeviceName->Location = System::Drawing::Point(10, 35);
			this->lblDeviceName->Name = L"lblDeviceName";
			this->lblDeviceName->Size = System::Drawing::Size(184, 26);
			this->lblDeviceName->TabIndex = 0;
			this->lblDeviceName->Text = L"\tНазва пристрою:";
			// 
			// numPrice
			// 
			this->numPrice->DecimalPlaces = 2;
			this->numPrice->Location = System::Drawing::Point(220, 110);
			this->numPrice->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 100000000, 0, 0, 0 });
			this->numPrice->Name = L"numPrice";
			this->numPrice->Size = System::Drawing::Size(80, 32);
			this->numPrice->TabIndex = 7;
			// 
			// lblPrice
			// 
			this->lblPrice->AutoSize = true;
			this->lblPrice->Location = System::Drawing::Point(173, 115);
			this->lblPrice->Name = L"lblPrice";
			this->lblPrice->Size = System::Drawing::Size(63, 26);
			this->lblPrice->TabIndex = 6;
			this->lblPrice->Text = L"Ціна:";
			// 
			// numQuantity
			// 
			this->numQuantity->Location = System::Drawing::Point(95, 110);
			this->numQuantity->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 100000, 0, 0, 0 });
			this->numQuantity->Name = L"numQuantity";
			this->numQuantity->Size = System::Drawing::Size(70, 32);
			this->numQuantity->TabIndex = 5;
			// 
			// lblQuantity
			// 
			this->lblQuantity->AutoSize = true;
			this->lblQuantity->Location = System::Drawing::Point(15, 115);
			this->lblQuantity->Name = L"lblQuantity";
			this->lblQuantity->Size = System::Drawing::Size(112, 26);
			this->lblQuantity->TabIndex = 4;
			this->lblQuantity->Text = L"\tКількість:";
			// 
			// txtCountry
			// 
			this->txtCountry->Location = System::Drawing::Point(145, 70);
			this->txtCountry->Name = L"txtCountry";
			this->txtCountry->Size = System::Drawing::Size(155, 32);
			this->txtCountry->TabIndex = 3;
			// 
			// lblCountry
			// 
			this->lblCountry->AutoSize = true;
			this->lblCountry->Location = System::Drawing::Point(15, 75);
			this->lblCountry->Name = L"lblCountry";
			this->lblCountry->Size = System::Drawing::Size(216, 26);
			this->lblCountry->TabIndex = 2;
			this->lblCountry->Text = L"\tКраїна походження:";
			// 
			// cmbCategory
			// 
			this->cmbCategory->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbCategory->FormattingEnabled = true;
			this->cmbCategory->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Електроніка", L"Одяг", L"Продукти харчування" });
			this->cmbCategory->Location = System::Drawing::Point(145, 30);
			this->cmbCategory->Name = L"cmbCategory";
			this->cmbCategory->Size = System::Drawing::Size(155, 34);
			this->cmbCategory->TabIndex = 1;
			this->cmbCategory->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::cmbCategory_SelectedIndexChanged);
			// 
			// lblCategory
			// 
			this->lblCategory->AutoSize = true;
			this->lblCategory->Location = System::Drawing::Point(15, 35);
			this->lblCategory->Name = L"lblCategory";
			this->lblCategory->Size = System::Drawing::Size(116, 26);
			this->lblCategory->TabIndex = 0;
			this->lblCategory->Text = L"Категорія:";
			this->lblCategory->Click += gcnew System::EventHandler(this, &MyForm::lblCategory_Click);
			// 
			// dgvProducts
			// 
			this->dgvProducts->AllowUserToAddRows = false;
			this->dgvProducts->AllowUserToDeleteRows = false;
			this->dgvProducts->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvProducts->BackgroundColor = System::Drawing::SystemColors::Control;
			this->dgvProducts->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvProducts->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colCategory,
					this->colName, this->colCountry, this->colQuantity, this->colPrice, this->colDetails
			});
			this->dgvProducts->Location = System::Drawing::Point(345, 112);
			this->dgvProducts->MultiSelect = false;
			this->dgvProducts->Name = L"dgvProducts";
			this->dgvProducts->ReadOnly = true;
			this->dgvProducts->RowHeadersVisible = false;
			this->dgvProducts->RowHeadersWidth = 82;
			this->dgvProducts->RowTemplate->Height = 33;
			this->dgvProducts->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvProducts->Size = System::Drawing::Size(640, 398);
			this->dgvProducts->TabIndex = 1;
			this->dgvProducts->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::dgvProducts_CellClick);
			// 
			// colCategory
			// 
			this->colCategory->FillWeight = 110;
			this->colCategory->HeaderText = L"Категорія";
			this->colCategory->MinimumWidth = 10;
			this->colCategory->Name = L"colCategory";
			this->colCategory->ReadOnly = true;
			// 
			// colName
			// 
			this->colName->FillWeight = 120;
			this->colName->HeaderText = L"Назва товару";
			this->colName->MinimumWidth = 10;
			this->colName->Name = L"colName";
			this->colName->ReadOnly = true;
			// 
			// colCountry
			// 
			this->colCountry->FillWeight = 85;
			this->colCountry->HeaderText = L"Країна";
			this->colCountry->MinimumWidth = 10;
			this->colCountry->Name = L"colCountry";
			this->colCountry->ReadOnly = true;
			// 
			// colQuantity
			// 
			this->colQuantity->FillWeight = 75;
			this->colQuantity->HeaderText = L"Кількість";
			this->colQuantity->MinimumWidth = 10;
			this->colQuantity->Name = L"colQuantity";
			this->colQuantity->ReadOnly = true;
			// 
			// colPrice
			// 
			this->colPrice->FillWeight = 85;
			this->colPrice->HeaderText = L"Ціна, грн";
			this->colPrice->MinimumWidth = 10;
			this->colPrice->Name = L"colPrice";
			this->colPrice->ReadOnly = true;
			// 
			// colDetails
			// 
			this->colDetails->FillWeight = 220;
			this->colDetails->HeaderText = L"Додаткова інформація";
			this->colDetails->MinimumWidth = 10;
			this->colDetails->Name = L"colDetails";
			this->colDetails->ReadOnly = true;
			// 
			// lblProductsTitle
			// 
			this->lblProductsTitle->AutoSize = true;
			this->lblProductsTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			this->lblProductsTitle->Location = System::Drawing::Point(345, 23);
			this->lblProductsTitle->Name = L"lblProductsTitle";
			this->lblProductsTitle->Size = System::Drawing::Size(185, 26);
			this->lblProductsTitle->TabIndex = 2;
			this->lblProductsTitle->Text = L"Товари на складі";
			// 
			// lblSearch
			// 
			this->lblSearch->AutoSize = true;
			this->lblSearch->Location = System::Drawing::Point(345, 70);
			this->lblSearch->Name = L"lblSearch";
			this->lblSearch->Size = System::Drawing::Size(206, 26);
			this->lblSearch->TabIndex = 3;
			this->lblSearch->Text = L"Пошук за запитом:";
			// 
			// txtSearch
			// 
			this->txtSearch->Location = System::Drawing::Point(480, 64);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(260, 32);
			this->txtSearch->TabIndex = 4;
			// 
			// btnSearch
			// 
			this->btnSearch->BackColor = System::Drawing::Color::AliceBlue;
			this->btnSearch->Location = System::Drawing::Point(750, 62);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(100, 32);
			this->btnSearch->TabIndex = 5;
			this->btnSearch->Text = L"Знайти";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &MyForm::btnSearch_Click);
			// 
			// btnResetSearch
			// 
			this->btnResetSearch->Location = System::Drawing::Point(860, 62);
			this->btnResetSearch->Name = L"btnResetSearch";
			this->btnResetSearch->Size = System::Drawing::Size(125, 32);
			this->btnResetSearch->TabIndex = 6;
			this->btnResetSearch->Text = L"Скинути";
			this->btnResetSearch->UseVisualStyleBackColor = true;
			this->btnResetSearch->Click += gcnew System::EventHandler(this, &MyForm::btnResetSearch_Click);
			// 
			// btnSearchClothing
			// 
			this->btnSearchClothing->BackColor = System::Drawing::Color::Lavender;
			this->btnSearchClothing->Location = System::Drawing::Point(345, 520);
			this->btnSearchClothing->Name = L"btnSearchClothing";
			this->btnSearchClothing->Size = System::Drawing::Size(230, 34);
			this->btnSearchClothing->TabIndex = 7;
			this->btnSearchClothing->Text = L"\tЗнайти одяг за типом і розміром";
			this->btnSearchClothing->UseVisualStyleBackColor = false;
			this->btnSearchClothing->Click += gcnew System::EventHandler(this, &MyForm::btnSearchClothing_Click);
			// 
			// btnSearchCalories
			// 
			this->btnSearchCalories->BackColor = System::Drawing::Color::Honeydew;
			this->btnSearchCalories->Location = System::Drawing::Point(585, 520);
			this->btnSearchCalories->Name = L"btnSearchCalories";
			this->btnSearchCalories->Size = System::Drawing::Size(200, 34);
			this->btnSearchCalories->TabIndex = 8;
			this->btnSearchCalories->Text = L"\tЗнайти за калорійністю";
			this->btnSearchCalories->UseVisualStyleBackColor = false;
			this->btnSearchCalories->Click += gcnew System::EventHandler(this, &MyForm::btnSearchCalories_Click);
			// 
			// lblMonthsPassed
			// 
			this->lblMonthsPassed->AutoSize = true;
			this->lblMonthsPassed->Location = System::Drawing::Point(345, 565);
			this->lblMonthsPassed->Name = L"lblMonthsPassed";
			this->lblMonthsPassed->Size = System::Drawing::Size(176, 26);
			this->lblMonthsPassed->TabIndex = 9;
			this->lblMonthsPassed->Text = L"Минуло місяців:";
			// 
			// numMonthsPassed
			// 
			this->numMonthsPassed->Location = System::Drawing::Point(455, 562);
			this->numMonthsPassed->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 1200, 0, 0, 0 });
			this->numMonthsPassed->Name = L"numMonthsPassed";
			this->numMonthsPassed->Size = System::Drawing::Size(100, 32);
			this->numMonthsPassed->TabIndex = 10;
			// 
			// btnCheckWarranty
			// 
			this->btnCheckWarranty->BackColor = System::Drawing::Color::AliceBlue;
			this->btnCheckWarranty->Location = System::Drawing::Point(575, 559);
			this->btnCheckWarranty->Name = L"btnCheckWarranty";
			this->btnCheckWarranty->Size = System::Drawing::Size(190, 34);
			this->btnCheckWarranty->TabIndex = 11;
			this->btnCheckWarranty->Text = L"\tПеревірити гарантію";
			this->btnCheckWarranty->UseVisualStyleBackColor = false;
			this->btnCheckWarranty->Click += gcnew System::EventHandler(this, &MyForm::btnCheckWarranty_Click);
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(32, 32);
			this->menuStrip1->Location = System::Drawing::Point(0, 48);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(998, 48);
			this->menuStrip1->TabIndex = 12;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// menuStrip2
			// 
			this->menuStrip2->AutoSize = false;
			this->menuStrip2->ImageScalingSize = System::Drawing::Size(32, 32);
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->btnHelp });
			this->menuStrip2->Location = System::Drawing::Point(0, 0);
			this->menuStrip2->Name = L"menuStrip2";
			this->menuStrip2->Size = System::Drawing::Size(998, 48);
			this->menuStrip2->TabIndex = 13;
			this->menuStrip2->Text = L"menuStrip2";
			// 
			// btnHelp
			// 
			this->btnHelp->Alignment = System::Windows::Forms::ToolStripItemAlignment::Right;
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(121, 44);
			this->btnHelp->Text = L"Довідка";
			this->btnHelp->Click += gcnew System::EventHandler(this, &MyForm::btnHelp_Click);
			// 
			// btnExit
			// 
			this->btnExit->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnExit->BackColor = System::Drawing::Color::MistyRose;
			this->btnExit->Location = System::Drawing::Point(879, 568);
			this->btnExit->Name = L"btnExit";
			this->btnExit->Size = System::Drawing::Size(110, 30);
			this->btnExit->TabIndex = 14;
			this->btnExit->Text = L"Вихід";
			this->btnExit->UseVisualStyleBackColor = false;
			this->btnExit->Click += gcnew System::EventHandler(this, &MyForm::btnExit_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(13, 26);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(998, 603);
			this->Controls->Add(this->btnExit);
			this->Controls->Add(this->btnCheckWarranty);
			this->Controls->Add(this->numMonthsPassed);
			this->Controls->Add(this->lblMonthsPassed);
			this->Controls->Add(this->btnSearchCalories);
			this->Controls->Add(this->btnSearchClothing);
			this->Controls->Add(this->btnResetSearch);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->lblSearch);
			this->Controls->Add(this->lblProductsTitle);
			this->Controls->Add(this->dgvProducts);
			this->Controls->Add(this->grpProduct);
			this->Controls->Add(this->menuStrip1);
			this->Controls->Add(this->menuStrip2);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			this->MainMenuStrip = this->menuStrip1;
			this->MinimumSize = System::Drawing::Size(900, 600);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Система управління товаром на складі";
			this->grpProduct->ResumeLayout(false);
			this->grpProduct->PerformLayout();
			this->grpFood->ResumeLayout(false);
			this->grpFood->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numCalories))->EndInit();
			this->grpClothing->ResumeLayout(false);
			this->grpClothing->PerformLayout();
			this->grpElectronics->ResumeLayout(false);
			this->grpElectronics->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWarranty))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numPrice))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numQuantity))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvProducts))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numMonthsPassed))->EndInit();
			this->menuStrip2->ResumeLayout(false);
			this->menuStrip2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void lblCategory_Click(System::Object^ sender, System::EventArgs^ e) {
	}

private: System::Void cmbCategory_SelectedIndexChanged(
	System::Object^ sender, System::EventArgs^ e) {

	int index = cmbCategory->SelectedIndex;

	grpElectronics->Visible = (index == 0);
	grpClothing->Visible = (index == 1);
	grpFood->Visible = (index == 2);
}

private: void updateTable() {
	dgvProducts->Rows->Clear();

	for (int i = 0; i < manager->getCount(); i++) {
		const Sklad* product = manager->getProduct(i);

		if (product == nullptr) {
			continue;
		}

		cli::array<System::Object^>^ row =
			gcnew cli::array<System::Object^>(6);

		row[0] = gcnew System::String(
			product->getCategory().c_str());

		row[1] = gcnew System::String(
			product->getName().c_str());

		row[2] = gcnew System::String(
			product->getCountry().c_str());

		row[3] = System::Convert::ToString(
			product->getQuantity());

		row[4] = System::String::Format(
			L"{0:F2}", product->getPrice());

		System::String^ details = L"";

		const Elektronika* electronics =
			dynamic_cast<const Elektronika*>(product);

		const Odyag* clothing =
			dynamic_cast<const Odyag*>(product);

		const ProduktyKharchuvannya* food =
			dynamic_cast<const ProduktyKharchuvannya*>(product);

		if (electronics != nullptr) {
			details = System::String::Format(
				L"Виробник: {0}; гарантія: {1} міс.",
				gcnew System::String(
					electronics->getManufacturer().c_str()),
				electronics->getWarrantyMonths());
		}
		else if (clothing != nullptr) {
			details = System::String::Format(
				L"Розмір: {0}; стиль: {1}",
				gcnew System::String(
					clothing->getClothingSize().c_str()),
				gcnew System::String(
					clothing->getStyle().c_str()));
		}
		else if (food != nullptr) {
			details = System::String::Format(
				L"Термін: {0}; {1} ккал/100 г",
				gcnew System::String(
					food->getExpirationDate().c_str()),
				food->getCalories());
		}

		row[5] = details;

		int rowIndex = dgvProducts->Rows->Add(row);
		dgvProducts->Rows[rowIndex]->Tag = i;
	}

	dgvProducts->ClearSelection();
}
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {

	Sklad* product = nullptr;

	try {
		using msclr::interop::marshal_as;

		wstring country = marshal_as<wstring>(txtCountry->Text);

		int quantity = System::Decimal::ToInt32(
			numQuantity->Value);

		double price = System::Decimal::ToDouble(
			numPrice->Value);

		int category = cmbCategory->SelectedIndex;

		if (category == 0) {
			wstring deviceName =
				marshal_as<wstring>(txtDeviceName->Text);

			wstring manufacturer =
				marshal_as<wstring>(txtManufacturer->Text);

			int warranty = System::Decimal::ToInt32(
				numWarranty->Value);

			product = new Elektronika(
				country, quantity, price,
				deviceName, manufacturer, warranty);
		}

		else if (category == 1) {
			wstring type =
				marshal_as<wstring>(cmbClothingType->Text);

			wstring size =
				marshal_as<wstring>(cmbClothingSize->Text);

			wstring style =
				marshal_as<wstring>(cmbClothingStyle->Text);

			product = new Odyag(
				country, quantity, price,
				type, size, style);
		}

		else if (category == 2) {
			wstring name =
				marshal_as<wstring>(txtFoodName->Text);

			wstring date = marshal_as<wstring>(
				dtpExpirationDate->Value.ToString(
					L"dd.MM.yyyy"));

			int calories = System::Decimal::ToInt32(
				numCalories->Value);

			product = new ProduktyKharchuvannya(
				country, quantity, price,
				name, date, calories);
		}
		else {
			throw invalid_argument("Не вибрано категорію.");
		}

		manager->addProduct(product);
		product = nullptr;

		updateTable();

		MessageBox::Show(
			L"Товар успішно додано на склад!",
			L"Успіх",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
	catch (const exception& ex) {
		delete product;

		MessageBox::Show(
			L"Не вдалося додати товар.\n"
			L"Перевірте правильність заповнення полів.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void dgvProducts_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {

	if (e->RowIndex < 0) {
		return;
	}

	int index = System::Convert::ToInt32(
		dgvProducts->Rows[e->RowIndex]->Tag);

	const Sklad* product = manager->getProduct(index);

	txtCountry->Text = gcnew System::String(
		product->getCountry().c_str());

	numQuantity->Value = System::Decimal(
		product->getQuantity());

	numPrice->Value = System::Decimal(
		product->getPrice());

	const Elektronika* electronics =
		dynamic_cast<const Elektronika*>(product);

	const Odyag* clothing =
		dynamic_cast<const Odyag*>(product);

	const ProduktyKharchuvannya* food =
		dynamic_cast<const ProduktyKharchuvannya*>(product);

	if (electronics != nullptr) {
		cmbCategory->SelectedIndex = 0;

		txtDeviceName->Text = gcnew System::String(
			electronics->getDeviceName().c_str());

		txtManufacturer->Text = gcnew System::String(
			electronics->getManufacturer().c_str());

		numWarranty->Value = System::Decimal(
			electronics->getWarrantyMonths());
	}

	else if (clothing != nullptr) {
		cmbCategory->SelectedIndex = 1;

		cmbClothingType->SelectedItem =
			gcnew System::String(
				clothing->getClothingType().c_str());

		cmbClothingSize->SelectedItem =
			gcnew System::String(
				clothing->getClothingSize().c_str());

		cmbClothingStyle->SelectedItem =
			gcnew System::String(
				clothing->getStyle().c_str());
	}

	else if (food != nullptr) {
		cmbCategory->SelectedIndex = 2;

		txtFoodName->Text = gcnew System::String(
			food->getProductName().c_str());

		System::String^ date = gcnew System::String(
			food->getExpirationDate().c_str());

		int day = System::Convert::ToInt32(
			date->Substring(0, 2));

		int month = System::Convert::ToInt32(
			date->Substring(3, 2));

		int year = System::Convert::ToInt32(
			date->Substring(6, 4));

		dtpExpirationDate->Value =
			System::DateTime(year, month, day);

		numCalories->Value = System::Decimal(
			food->getCalories());
	}
}
private: System::Void btnEdit_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvProducts->SelectedRows->Count == 0) {
		MessageBox::Show(
			L"Спочатку виберіть товар у таблиці!",
			L"Увага",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		return;
	}

	if (dgvProducts->SelectedRows[0]->Tag == nullptr) {
		MessageBox::Show(
			L"Не вдалося визначити вибраний товар.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
		return;
	}

	int index = System::Convert::ToInt32(
		dgvProducts->SelectedRows[0]->Tag);

	Sklad* product = nullptr;

	try {
		using msclr::interop::marshal_as;

		wstring country =
			marshal_as<wstring>(txtCountry->Text);

		int quantity = System::Decimal::ToInt32(
			numQuantity->Value);

		double price = System::Decimal::ToDouble(
			numPrice->Value);

		int category = cmbCategory->SelectedIndex;

		if (category == 0) {
			wstring deviceName =
				marshal_as<wstring>(txtDeviceName->Text);

			wstring manufacturer =
				marshal_as<wstring>(txtManufacturer->Text);

			int warranty = System::Decimal::ToInt32(
				numWarranty->Value);

			product = new Elektronika(
				country, quantity, price,
				deviceName, manufacturer, warranty);
		}

		else if (category == 1) {
			wstring type =
				marshal_as<wstring>(cmbClothingType->Text);

			wstring size =
				marshal_as<wstring>(cmbClothingSize->Text);

			wstring style =
				marshal_as<wstring>(cmbClothingStyle->Text);

			product = new Odyag(
				country, quantity, price,
				type, size, style);
		}

		else if (category == 2) {
			wstring name =
				marshal_as<wstring>(txtFoodName->Text);

			wstring date = marshal_as<wstring>(
				dtpExpirationDate->Value.ToString(
					L"dd.MM.yyyy"));

			int calories = System::Decimal::ToInt32(
				numCalories->Value);

			product = new ProduktyKharchuvannya(
				country, quantity, price,
				name, date, calories);
		}
		else {
			throw std::invalid_argument(
				"Не вибрано категорію.");
		}

		manager->editProduct(index, product);
		product = nullptr;

		updateTable();

		MessageBox::Show(
			L"Дані товару успішно змінено!",
			L"Успіх",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
	catch (const std::exception& ex) {
		delete product;

		MessageBox::Show(
			L"Не вдалося змінити товар.\n"
			L"Перевірте правильність заповнення полів.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnShowAll_Click(System::Object^ sender, System::EventArgs^ e) {
	txtSearch->Clear();
	updateTable();
}
private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {

	cmbCategory->SelectedIndex = 0;
	txtCountry->Clear();
	numQuantity->Value = 0;
	numPrice->Value = 0;

	txtDeviceName->Clear();
	txtManufacturer->Clear();
	numWarranty->Value = 12;

	cmbClothingType->SelectedIndex = -1;
	cmbClothingSize->SelectedIndex = -1;
	cmbClothingStyle->SelectedIndex = -1;

	txtFoodName->Clear();
	dtpExpirationDate->Value = System::DateTime::Today;
	numCalories->Value = 0;

	dgvProducts->ClearSelection();
}
private: System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e) {

	System::String^ searchText = txtSearch->Text->Trim();

	if (searchText->Length == 0) {
		updateTable();
		return;
	}

	int total = manager->getCount();

	if (total == 0) {
		MessageBox::Show(
			L"На складі немає товарів.",
			L"Пошук",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
		return;
	}

	int* indices = new int[total];
	int found = 0;

	try {
		wstring query =
			msclr::interop::marshal_as<wstring>(searchText);

		found = manager->searchProducts(query, indices, total);
	}
	catch (const std::exception& ex) {
		delete[] indices;

		MessageBox::Show(
			L"Помилка під час пошуку товарів.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
		return;
	}

	updateTable();

	for (int i = dgvProducts->Rows->Count - 1; i >= 0; i--) {
		int index = System::Convert::ToInt32(
			dgvProducts->Rows[i]->Tag);

		bool matches = false;

		for (int j = 0; j < found; j++) {
			if (*(indices + j) == index) {
				matches = true;
				break;
			}
		}

		if (!matches) {
			dgvProducts->Rows->RemoveAt(i);
		}
	}

	delete[] indices;

	dgvProducts->ClearSelection();

	if (found == 0) {
		MessageBox::Show(
			L"За вашим запитом товарів не знайдено.",
			L"Результат пошуку",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
}
private: System::Void btnResetSearch_Click(System::Object^ sender, System::EventArgs^ e) {
	txtSearch->Clear();
	updateTable();
}
private: System::Void btnSearchClothing_Click(System::Object^ sender, System::EventArgs^ e) {

	if (cmbCategory->SelectedIndex != 1) {
		MessageBox::Show(
			L"Спочатку виберіть категорію «Одяг».",
			L"Увага",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		return;
	}

	if (cmbClothingType->SelectedIndex == -1 ||
		cmbClothingSize->SelectedIndex == -1) {

		MessageBox::Show(
			L"Виберіть тип та розмір одягу.",
			L"Увага",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		return;
	}

	int total = manager->getCount();

	if (total == 0) {
		MessageBox::Show(
			L"На складі немає товарів.",
			L"Пошук",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
		return;
	}

	int* indices = nullptr;

	try {
		wstring type = msclr::interop::marshal_as<wstring>(
			cmbClothingType->Text);

		wstring size = msclr::interop::marshal_as<wstring>(
			cmbClothingSize->Text);

		indices = new int[total];

		int found = manager->searchClothing(
			type, size, indices, total);

		updateTable();

		for (int i = dgvProducts->Rows->Count - 1; i >= 0; i--) {
			int index = System::Convert::ToInt32(
				dgvProducts->Rows[i]->Tag);

			bool matches = false;

			for (int j = 0; j < found; j++) {
				if (*(indices + j) == index) {
					matches = true;
					break;
				}
			}

			if (!matches) {
				dgvProducts->Rows->RemoveAt(i);
			}
		}

		delete[] indices;
		indices = nullptr;

		dgvProducts->ClearSelection();

		if (found == 0) {
			MessageBox::Show(
				L"Одяг заданого типу та розміру не знайдено.",
				L"Результат пошуку",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information);
		}
	}
	catch (const std::exception& ex) {
		delete[] indices;

		MessageBox::Show(
			L"Помилка під час пошуку одягу.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnSearchCalories_Click(System::Object^ sender, System::EventArgs^ e) {

	if (cmbCategory->SelectedIndex != 2) {
		MessageBox::Show(
			L"Спочатку виберіть категорію «Продукти харчування».",
			L"Увага",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		return;
	}

	int total = manager->getCount();

	if (total == 0) {
		MessageBox::Show(
			L"На складі немає товарів.",
			L"Пошук",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
		return;
	}

	int* indices = nullptr;

	try {
		int calories = System::Decimal::ToInt32(
			numCalories->Value);

		indices = new int[total];

		int found = manager->searchFoodByCalories(
			calories, indices, total);

		updateTable();

		for (int i = dgvProducts->Rows->Count - 1; i >= 0; i--) {
			int index = System::Convert::ToInt32(
				dgvProducts->Rows[i]->Tag);

			bool matches = false;

			for (int j = 0; j < found; j++) {
				if (*(indices + j) == index) {
					matches = true;
					break;
				}
			}

			if (!matches) {
				dgvProducts->Rows->RemoveAt(i);
			}
		}

		delete[] indices;
		indices = nullptr;

		dgvProducts->ClearSelection();

		if (found == 0) {
			MessageBox::Show(
				L"Продуктів із заданою калорійністю не знайдено.",
				L"Результат пошуку",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information);
		}
	}
	catch (const std::exception& ex) {
		delete[] indices;

		MessageBox::Show(
			L"Помилка під час пошуку продуктів.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {

	try {
		manager->saveToFile("products.dat");

		MessageBox::Show(
			L"Усі товари успішно збережено у файл products.dat!",
			L"Успіх",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
	catch (const std::exception& ex) {
		MessageBox::Show(
			L"Не вдалося зберегти товари у файл.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnLoad_Click(System::Object^ sender, System::EventArgs^ e) {

	try {
		manager->loadFromFile("products.dat");

		txtSearch->Clear();

		updateTable();

		MessageBox::Show(
			L"Товари успішно зчитано з файлу!",
			L"Успіх",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
	catch (const std::exception& ex) {
		MessageBox::Show(
			L"Не вдалося зчитати товари.\n"
			L"Перевірте наявність і правильність файлу products.dat.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnCheckWarranty_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvProducts->SelectedRows->Count == 0) {
		MessageBox::Show(
			L"Спочатку виберіть товар у таблиці.",
			L"Увага",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		return;
	}

	if (dgvProducts->SelectedRows[0]->Tag == nullptr) {
		MessageBox::Show(
			L"Не вдалося визначити вибраний товар.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
		return;
	}

	try {
		int index = System::Convert::ToInt32(
			dgvProducts->SelectedRows[0]->Tag);

		const Sklad* product = manager->getProduct(index);

		const Elektronika* electronics =
			dynamic_cast<const Elektronika*>(product);

		if (electronics == nullptr) {
			MessageBox::Show(
				L"Перевірка гарантії доступна лише для електроніки.",
				L"Увага",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning);
			return;
		}

		int monthsPassed = System::Decimal::ToInt32(
			numMonthsPassed->Value);

		bool warrantyValid =
			electronics->checkWarranty(monthsPassed);

		if (warrantyValid) {
			MessageBox::Show(
				L"Гарантія на товар ще діє!",
				L"Перевірка гарантії",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information);
		}
		else {
			MessageBox::Show(
				L"Гарантійний термін завершився або гарантія відсутня.",
				L"Перевірка гарантії",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning);
		}
	}
	catch (const std::exception& ex) {
		MessageBox::Show(
			L"Не вдалося перевірити гарантію товару.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvProducts->SelectedRows->Count == 0) {
		MessageBox::Show(
			L"Спочатку виберіть товар у таблиці.",
			L"Увага",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		return;
	}

	if (dgvProducts->SelectedRows[0]->Tag == nullptr) {
		MessageBox::Show(
			L"Не вдалося визначити вибраний товар.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
		return;
	}

	System::Windows::Forms::DialogResult result =
		MessageBox::Show(
			L"Ви впевнені, що хочете видалити вибраний товар?",
			L"Підтвердження видалення",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Question);

	if (result == System::Windows::Forms::DialogResult::No) {
		return;
	}

	try {
		int index = System::Convert::ToInt32(
			dgvProducts->SelectedRows[0]->Tag);

		manager->removeProduct(index);

		txtSearch->Clear();
		updateTable();

		MessageBox::Show(
			L"Товар успішно видалено зі складу!",
			L"Успіх",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
	catch (const std::exception& ex) {
		MessageBox::Show(
			L"Не вдалося видалити товар.",
			L"Помилка",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error);
	}
}
private: System::Void btnClearWarehouse_Click(System::Object^ sender, System::EventArgs^ e) {

	if (manager->getCount() == 0) {
		MessageBox::Show(
			L"Склад уже порожній.",
			L"Інформація",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information);
		return;
	}

	System::Windows::Forms::DialogResult result =
		MessageBox::Show(
			L"Ви впевнені, що хочете видалити всі товари зі складу?",
			L"Підтвердження очищення",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning,
			MessageBoxDefaultButton::Button2);

	if (result != System::Windows::Forms::DialogResult::Yes) {
		return;
	}

	manager->clear();

	txtSearch->Clear();
	updateTable();

	MessageBox::Show(
		L"Усі товари успішно видалено зі складу!",
		L"Успіх",
		MessageBoxButtons::OK,
		MessageBoxIcon::Information);
}
private: System::Void btnHelp_Click(System::Object^ sender, System::EventArgs^ e) {

	MessageBox::Show(
		L"СИСТЕМА УПРАВЛІННЯ ТОВАРОМ НА СКЛАДІ\n"
		L"\n"
		L"Курсова робота з дисципліни\n"
		L"«Основи програмування. Частина 2»\n"
		L"\n"
		L"Роботу виконала:\n"
		L"студентка групи КН-1225а\n"
		L"Чернишова Анастасія Олександрівна\n"
		L"\n"
		L"ПРО ПРОГРАМУ\n"
		L"Програма призначена для управління товарами\n"
		L"на складі за трьома категоріями:\n"
		L"електроніка, одяг та продукти харчування.\n"
		L"\n"
		L"ЯК КОРИСТУВАТИСЯ\n"
		L"1. Виберіть категорію та заповніть поля.\n"
		L"2. Натисніть «Додати» для створення товару.\n"
		L"3. Виберіть товар у таблиці для редагування\n"
		L"   або видалення.\n"
		L"4. Використовуйте пошук для відбору товарів.\n"
		L"5. Зберігайте товари у файл products.dat.\n"
		L"6. Для відновлення натисніть «Зчитати з файлу».\n"
		L"\n",
		L"Довідка про програму",
		MessageBoxButtons::OK,
		MessageBoxIcon::Information
	);
}
private: System::Void btnExit_Click(System::Object^ sender, System::EventArgs^ e) {

	System::Windows::Forms::DialogResult result =
		MessageBox::Show(
			L"Ви впевнені, що хочете вийти з програми?\n"
			L"Незбережені зміни буде втрачено.",
			L"Підтвердження виходу",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Question,
			MessageBoxDefaultButton::Button2);

	if (result == System::Windows::Forms::DialogResult::Yes) {
		this->Close();
	}
}
};
}
