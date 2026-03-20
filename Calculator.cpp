//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Calculator.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
int somar(int n1, int n2){
	return n1+n2;
}
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
	int res;

	res = somar(StrToInt(Edit1->Text), StrToInt(Edit2->Text));
	Label5->Caption = IntToStr(res);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	Edit1->Text = "";
	Edit2->Text = "";
	Label5->Caption = "";
	Edit1->SetFocus();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Edit1Change(TObject *Sender)
{
//	if (*Sender) {
//	}
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button3Click(TObject *Sender)
{
    Application->Terminate();
}
//---------------------------------------------------------------------------

