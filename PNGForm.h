#pragma once

namespace ProjectGUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for PNGForm
	/// </summary>
	public ref class PNGForm : public System::Windows::Forms::Form
	{
	public:
		PNGForm(void)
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
		~PNGForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	protected:
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::PictureBox^ pictureBox4;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem2;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem3;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem4;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem5;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem6;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem7;
	private: System::Windows::Forms::ToolStripMenuItem^ toolStripMenuItem8;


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
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem4 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem6 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem5 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem7 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem8 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->Location = System::Drawing::Point(75, 45);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(300, 300);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// pictureBox2
			// 
			this->pictureBox2->Location = System::Drawing::Point(453, 45);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(300, 300);
			this->pictureBox2->TabIndex = 1;
			this->pictureBox2->TabStop = false;
			// 
			// pictureBox3
			// 
			this->pictureBox3->Location = System::Drawing::Point(75, 401);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(300, 300);
			this->pictureBox3->TabIndex = 2;
			this->pictureBox3->TabStop = false;
			// 
			// pictureBox4
			// 
			this->pictureBox4->Location = System::Drawing::Point(453, 401);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(300, 300);
			this->pictureBox4->TabIndex = 3;
			this->pictureBox4->TabStop = false;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(155, 351);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(117, 31);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Load PNG";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &PNGForm::pic1);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(540, 351);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(117, 31);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Flip Horizontal";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &PNGForm::pic2);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(154, 707);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(117, 31);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Flip Vertical";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &PNGForm::pic3);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(553, 707);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(117, 31);
			this->button4->TabIndex = 7;
			this->button4->Text = L"Red and Gray";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &PNGForm::pic4);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::Red;
			this->button5->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button5->Location = System::Drawing::Point(366, 746);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(93, 42);
			this->button5->TabIndex = 8;
			this->button5->Text = L"EXIT";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &PNGForm::closeProgram);
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->toolStripMenuItem1,
					this->toolStripMenuItem7
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(800, 28);
			this->menuStrip1->TabIndex = 9;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->toolStripMenuItem2,
					this->toolStripMenuItem3, this->toolStripMenuItem4, this->toolStripMenuItem6, this->toolStripMenuItem5
			});
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(46, 24);
			this->toolStripMenuItem1->Text = L"File";
			this->toolStripMenuItem1->Click += gcnew System::EventHandler(this, &PNGForm::fileFunction);
			// 
			// toolStripMenuItem2
			// 
			this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
			this->toolStripMenuItem2->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem2->Text = L"Load Image";
			this->toolStripMenuItem2->Click += gcnew System::EventHandler(this, &PNGForm::pic1);
			// 
			// toolStripMenuItem3
			// 
			this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
			this->toolStripMenuItem3->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem3->Text = L"Flip Horizontal";
			this->toolStripMenuItem3->Click += gcnew System::EventHandler(this, &PNGForm::pic2);
			// 
			// toolStripMenuItem4
			// 
			this->toolStripMenuItem4->Name = L"toolStripMenuItem4";
			this->toolStripMenuItem4->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem4->Text = L"Flip Vertical";
			this->toolStripMenuItem4->Click += gcnew System::EventHandler(this, &PNGForm::pic3);
			// 
			// toolStripMenuItem6
			// 
			this->toolStripMenuItem6->Name = L"toolStripMenuItem6";
			this->toolStripMenuItem6->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem6->Text = L"Red and Grey";
			this->toolStripMenuItem6->Click += gcnew System::EventHandler(this, &PNGForm::pic4);
			// 
			// toolStripMenuItem5
			// 
			this->toolStripMenuItem5->Name = L"toolStripMenuItem5";
			this->toolStripMenuItem5->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem5->Text = L"Exit Program";
			this->toolStripMenuItem5->Click += gcnew System::EventHandler(this, &PNGForm::closeProgram);
			// 
			// toolStripMenuItem7
			// 
			this->toolStripMenuItem7->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->toolStripMenuItem8 });
			this->toolStripMenuItem7->Name = L"toolStripMenuItem7";
			this->toolStripMenuItem7->Size = System::Drawing::Size(55, 24);
			this->toolStripMenuItem7->Text = L"Help";
			this->toolStripMenuItem7->Click += gcnew System::EventHandler(this, &PNGForm::helpFunction);
			// 
			// toolStripMenuItem8
			// 
			this->toolStripMenuItem8->Name = L"toolStripMenuItem8";
			this->toolStripMenuItem8->Size = System::Drawing::Size(224, 26);
			this->toolStripMenuItem8->Text = L"About";
			this->toolStripMenuItem8->Click += gcnew System::EventHandler(this, &PNGForm::helpFunction);
			// 
			// PNGForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(800, 800);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->pictureBox4);
			this->Controls->Add(this->pictureBox3);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Margin = System::Windows::Forms::Padding(0);
			this->Name = L"PNGForm";
			this->Text = L"PNGForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		//Deron Barker
		//400014686
		//Version 1.0
		private: System::Void closeProgram(System::Object^ sender, System::EventArgs^ e) {
			Close();
		}
	private: System::Void pic1(System::Object^ sender, System::EventArgs^ e) {
		OpenFileDialog^ openFileDialog1 = gcnew OpenFileDialog();

		// Only allow PNG files
		openFileDialog1->Filter = "PNG Files (*.png)|*.png";
		openFileDialog1->Title = "Select a PNG Image";

		// Show dialog
		if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			// Load selected image into pictureBox1
			pictureBox1->Image = gcnew Bitmap(openFileDialog1->FileName);
			pictureBox1->SizeMode = PictureBoxSizeMode::StretchImage;
		}
	}
private: System::Void pic2(System::Object^ sender, System::EventArgs^ e) {

	// Make sure pictureBox1 has an image
	if (pictureBox1->Image == nullptr)
		return;

	// Convert to Bitmap
	Bitmap^ original = gcnew Bitmap(pictureBox1->Image);

	// Create new bitmap for flipped image
	Bitmap^ flipped = gcnew Bitmap(original->Width, original->Height);

	// Horizontal flip logic
	for (int x = 0; x < original->Width; x++)
	{
		for (int y = 0; y < original->Height; y++)
		{
			Color pixel = original->GetPixel(x, y);

			// Reverse X coordinate
			flipped->SetPixel(original->Width - 1 - x, y, pixel);
		}
	}

	// Display in second picture box
	pictureBox2->Image = flipped;
	pictureBox2->SizeMode = PictureBoxSizeMode::StretchImage;
}
private: System::Void pic3(System::Object^ sender, System::EventArgs^ e) {

	// Make sure first picture box has an image
	if (pictureBox1->Image == nullptr)
		return;

	// Convert image to Bitmap
	Bitmap^ original = gcnew Bitmap(pictureBox1->Image);

	// Create new bitmap for flipped result
	Bitmap^ flipped = gcnew Bitmap(original->Width, original->Height);

	// Vertical flip logic
	for (int x = 0; x < original->Width; x++)
	{
		for (int y = 0; y < original->Height; y++)
		{
			Color pixel = original->GetPixel(x, y);

			// Reverse Y coordinate
			flipped->SetPixel(x, original->Height - 1 - y, pixel);
		}
	}

	// Display in third picture box
	pictureBox3->Image = flipped;
	pictureBox3->SizeMode = PictureBoxSizeMode::StretchImage;
}

private: System::Void pic4(System::Object^ sender, System::EventArgs^ e) {

	// Make sure pictureBox1 has an image
	if (pictureBox1->Image == nullptr)
		return;

	// Convert image to Bitmap
	Bitmap^ original = gcnew Bitmap(pictureBox1->Image);

	// Create new bitmap for recolored image
	Bitmap^ result = gcnew Bitmap(original->Width, original->Height);

	for (int x = 0; x < original->Width; x++)
	{
		for (int y = 0; y < original->Height; y++)
		{
			Color pixel = original->GetPixel(x, y);

			// Determine if the pixel is primarily red
			if (pixel.R > pixel.G && pixel.R > pixel.B)
			{
				// Keep red, remove green and blue
				result->SetPixel(x, y, Color::FromArgb(pixel.R, 0, 0));
			}
			else
			{
				// Convert to grayscale
				int gray = (pixel.R + pixel.G + pixel.B) / 3;
				result->SetPixel(x, y, Color::FromArgb(gray, gray, gray));
			}
		}
	}

	// Display in pictureBox4
	pictureBox4->Image = result;
	pictureBox4->SizeMode = PictureBoxSizeMode::StretchImage;
}

private: System::Void fileFunction(System::Object^ sender, System::EventArgs^ e) {

	ToolStripMenuItem^ clickedItem = safe_cast<ToolStripMenuItem^>(sender);

	if (clickedItem->Text == "Load Image")
	{
		pic1(sender, e);
	}
	else if (clickedItem->Text == "Flip Horizontal")
	{
		pic2(sender, e);
	}
	else if (clickedItem->Text == "Flip Vertical")
	{
		pic3(sender, e);
	}
	else if (clickedItem->Text == "Red & Gray Only")
	{
		pic4(sender, e);
	}
	else if (clickedItem->Text == "Exit")
	{
		Application::Exit();
	}
}

private: System::Void helpFunction(System::Object^ sender, System::EventArgs^ e) {

	// Get the clicked menu item
	ToolStripMenuItem^ clickedItem = safe_cast<ToolStripMenuItem^>(sender);

	if (clickedItem->Text == "About")
	{
		MessageBox::Show(
			"Project Assignment 2\n\n"
			"Student Name: Deron Barker\n"
			"Student ID: 400014686\n",
			"Version: 1.0\n\n",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
}

};
}
