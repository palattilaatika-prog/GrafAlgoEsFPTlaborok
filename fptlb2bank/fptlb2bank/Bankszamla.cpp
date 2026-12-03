#include "Bankszamla.h"
Bankszamla::Bankszamla(string szamlaszam, float osszeg, string penznem)
	: szamlaszam(szamlaszam), osszeg(osszeg), penznem(penznem) {
}
Bankszamla::Bankszamla(const Bankszamla& masik)
	:szamlaszam(masik.szamlaszam), osszeg(masik.osszeg), penznem(masik.penznem) {
}
Bankszamla::~Bankszamla() {
}
string Bankszamla::getSzamlaszam() const {
	return szamlaszam;
}
void Bankszamla::setSzamlaszam(string szamlaszam) {
	this->szamlaszam = szamlaszam;
}
float Bankszamla::getAlapOsszeg() const {
	return osszeg;
}
void Bankszamla::setOsszeg(float osszeg) {
	this->osszeg = osszeg;
}
string Bankszamla::getPenznem() const {
	return penznem;
}
void Bankszamla::setPenznem(string penznem) {
	this->penznem = penznem;
}
float Bankszamla::getKamat()const {
if(penznem=="RON")
{
	if (osszeg < 500.0f)
	{
		return osszeg * 0.003f;
	}
	else { return osszeg * 0.008f; }

}
else if (penznem == "EUR")
{
	return osszeg * 0.001f;
}
return 0.0f;
}
float Bankszamla::getOsszeg() const {
	return osszeg;
}
void Bankszamla::letet(float osszeg) {
	this->osszeg += osszeg;
}
void Bankszamla::kivet(float osszeg) {
	if (osszeg > 0 && this->osszeg >= osszeg)
	{
		this->osszeg -= osszeg;
	}
	else {cout<<"Nincs elegendő összeg a számlán!"<<endl;}
}
void Bankszamla::transzfer(Bankszamla& hova, float osszeg)
{
	if (this->penznem != "RON" || hova.penznem != "RON")
	{
		cout << "Csak RON penznemu szamlak kozott lehet transzfert vegrehajtani!" << endl;
		return;
	}
	if (osszeg > 0 && this->osszeg >= osszeg)
	{
		this->osszeg -= osszeg;
		hova.osszeg += osszeg;
		cout << "Transzfer sikeres! " << osszeg << " RON atutalva a(z) " << hova.szamlaszam << " szamlara." << endl;
	}
	else {cout<<"Nincs elegendo osszeg a szamlan!"<<endl;}
}
void Bankszamla::kiirSzamla() const {
	cout << "    Szamlaszam: " << szamlaszam
		<< " | Penznem: " << penznem
		<< " | Alaposszeg: " << osszeg
		<< " | Kamat: " << getKamat()
		<< " | Vegosszeg: " << getOsszeg() << endl;
}

