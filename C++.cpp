#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct contact {
	string nom;
	string telephone;
	string email;
};
 

void affichiermenu(size_t nombrecontacts) {
	cout << "===CARNET DE CONTACTS ( "<<nombrecontacts<<" contacts)===" << endl;
	cout << "1. Ajouter un contact" << endl;
	cout << "2. Affichier tous les contacts" << endl;
	cout << "3. Chercher un contact" << endl;
	cout << "4.Supprimer un contact" << endl;
	cout << "5. Quitter" << endl;
	cout << "Votre choix: ";
	
}

void ajoutercontacts(vector<contact>& contacts) {

	string nom, telephone, email;

	cin.ignore();
	cout << "Entrez le nom du contact: ";
	getline(cin, nom);

	while (nom.empty()) {
		cout << "le nom est obligatoire : " ;
		getline(cin, nom);
	}

	cout << "Entrez le numero de telephone de " << nom << " :";
	getline(cin,telephone);
	

	while (telephone.empty()) {
		cout << "veuillez entrer le numero de " << nom << " !! :";
		getline(cin, telephone);
	}
	cout << "Entrez l'email de " << nom << " :";
	getline(cin, email);

	while (email.empty()) {
		cout << "veuillez entrer l'email de " << nom << " !! :";
		getline(cin, email);
	}
	contacts.push_back({nom, telephone, email});
}

void affichiercontacts(const vector<contact>& contacts) {
	if (contacts.empty()) {
		cout << "Carnet vide" << endl;
		return;
	}
	for (size_t i = 0; i < contacts.size(); i++) {
		cout << "Contacts " << i + 1 << " : " << contacts[i].nom << " , " << contacts[i].telephone << " , " << contacts[i].email <<	endl;
	}
}

void cherchercontacts(const vector<contact>& contacts) {
	if (contacts.empty()) {
		cout << "Carnet vide" << endl;
		return;
	}
	string nom;
	int trouves = 0;
	cin.ignore();
	cout << "Entrez le nom du contact a chercher: ";
	getline(cin, nom);
	for (size_t i = 0;i < contacts.size();i++) {
		if(contacts[i].nom.find(nom)!=string::npos) {
			cout << " " << contacts[i].nom << " , " << contacts[i].telephone << endl;
			trouves++;
		}
	}
	if (trouves == 0) {
		cout << "Contact non trouve" << endl;
	}
	
}

void supprimercontacts(vector<contact>& contacts) {
	if (contacts.empty()) {
		cout << "Carnet vide" << endl;
		return;
	}
	int numero = 0;
	cout << "Contacts dans le carnet :" << endl;
	affichiercontacts(contacts);
	cout << "Entrez le numero du contact a supprimer (1-" << contacts.size() << "): ";
	cin >> numero;
	if (numero<1 || static_cast<size_t>(numero)>contacts.size()) {
		cout << "Numero invalide" << endl;
		return;
	}
	const size_t position = numero - 1;
	contacts.erase(contacts.begin() + static_cast<long>(position));
}


int main() {
	vector<contact> contacts;

	int choix = 0;

	do {
		affichiermenu(contacts.size());
		cin >> choix;
		if (choix == 1) {
			ajoutercontacts(contacts);
		}
		else if (choix == 2) {
			affichiercontacts(contacts);
		}
		else if (choix == 3) {
			cherchercontacts(contacts);
		}
		else if (choix == 4) {
			supprimercontacts(contacts);
		}
		else if (choix != 5) {
			cout << "Choix invalide" << endl;
		}

	} while (choix != 5);
	cout << "Merci d'avoir utilise le code !!" << endl;
	return 0;
}