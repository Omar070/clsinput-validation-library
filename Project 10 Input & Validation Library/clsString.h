#pragma once
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class clsString
{
private:
	string _Value;
public:
	clsString() {}
	clsString(string Value)
	{
		_Value = Value;
	}
	// Set And Get Properties
	void SetValue(string Value)
	{
		_Value = Value;
	}
	string GetValue()
	{
		return _Value;
	}
	__declspec(property(get = GetValue, put = SetValue)) string Value;
	// Properties Done
	// Relate To Function 6 (Invert-All-String-Letter-Case)
	static char InvertLetterCase(char char1) {
		return isupper(char1) ? tolower(char1) : toupper(char1);
	}
	// Related To Function 11 (Count All Vowels)
	static bool IsVowel(char char1) {
		char1 = tolower(char1);
		return ((char1 == 'a') || (char1 == 'i') || (char1 == 'e') || (char1 == 'o') ||
			(char1 == 'u'));
	}
	// Function 1 (Print First Letter Of Each Word)
	static void PrintFirstLetterOfEachWord(string X)
	{
		bool IsFirstLetter = true;
		cout << "\n\n First Letter Of Each Word : \n";
		for (int i = 0; i < X.length(); i++) {
			if (X[i] != ' ' && IsFirstLetter) {
				cout << X[i] << endl;
			}
			IsFirstLetter = (X[i] == ' ' ? true : false);
		}
	}
	void PrintFirstLetterOfEachWord()
	{
		PrintFirstLetterOfEachWord(_Value);
	}
	// F1 Done
	// Function 2 (Turn First Letter To Upper Case) // I Switched String To Void As He did
		static string UpperFirstLetterOfEachWord(string X) {
		bool IsFirstLetter = true;
		for (int i = 0; i < X.length(); i++) {
			if (X[i] != ' ' && IsFirstLetter) {
				X[i] = toupper(X[i]);
			}
			IsFirstLetter = (X[i] == ' ' ? true : false);
		}
		return X;
	}
	void UpperFirstLetterOfEachWord()
	{
		_Value = UpperFirstLetterOfEachWord(_Value);
	}
	// F2 Done
	// Function 3 (Turn First Letter To Lower Case) // I Switched String To Void As He did
		static string SmallFirstLetterOfEachWord(string X) {
		bool IsFirstLetter = true;
		for (int i = 0; i < X.length(); i++) {
			if (X[i] != ' ' && IsFirstLetter) {
				X[i] = tolower(X[i]);
			}
			IsFirstLetter = (X[i] == ' ' ? true : false);
		}
		return X;
	}
	void SmallFirstLetterOfEachWord()
	{
		_Value = SmallFirstLetterOfEachWord(_Value);
	}
	// F3 Done
	// Function 4 (Turn All Letters To Upper Case) // I Switched String To Void As He did
		static string UpperAllLetters(string X) {
		for (int i = 0; i < X.length(); i++) {
			X[i] = toupper(X[i]);
		}
		return X;
	}
	void UpperAllLetters()
	{
		_Value = UpperAllLetters(_Value);
	}
	// F4 Done
	// Function 5 (Turn All Letters To Lower Case) // I Switched String To Void As He did
		static string LowerAllLetters(string X)
	{
		for (int i = 0; i < X.length(); i++) {
			X[i] = tolower(X[i]);
		}
		return X;
	}
	void LowerAllLetters()
	{
		_Value = LowerAllLetters(_Value);
	}
	// F 5 Done
	// Function 6 (Turn Upper Letters To Lower and Vice versa) // I Switched String To Void As He did
		static string InvertAllStringLetterCase(string S1)
	{
		for (short i = 0; i < S1.length(); i++) {
			S1[i] = InvertLetterCase(S1[i]);
		}
		return S1;
	}
	void InvertAllStringLetterCase()
	{
		_Value = InvertAllStringLetterCase(_Value);
	}
	// F6 Done
	// Function 7 (Count All Small Letters In a String)
	static short CountSmallLetters(string S1) {
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (islower(S1[i])) {
				Counter++;
			}
		}
		return Counter;
	}
	short CountSmallLetters()
	{
		return CountSmallLetters(_Value);
	}
	// F7 Done
	// Function 8 (Count All Capital Letters In a String)
	static short CountCapitalLetters(string S1) {
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (isupper(S1[i])) {
				Counter++;
			}
		}
		return Counter;
	}
	short CountCapitalLetters()
	{
		return CountCapitalLetters(_Value);
	}
	// F8 Done
	// It Include Functions 7 and 8
	enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 2 };

	static short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All) {
		if (WhatToCount == enWhatToCount::All) {
			return S1.length();
		}
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (WhatToCount == enWhatToCount::CapitalLetters &&
				isupper(S1[i]))
			{
				Counter++;
			}
			if (WhatToCount == enWhatToCount::SmallLetters &&
				islower(S1[i]))
			{
				Counter++;
			}
		}
		return Counter;
	}
	// Done
	// Function 9 (Count Specific Letter Within The String)
	static short CountSpecificLetter(string S1, char Letter) {
		short Counter = 0;
		for (int i = 0; i < S1.length(); i++)
		{
			if (S1[i] == Letter)
			{
				Counter++;
			}
		}
		return Counter;
	}
	short CountSpecificLetter(char Letter)
	{
		return CountSpecificLetter(_Value, Letter);
	}
	// F9 Done
	// Function 10 (Count All Upper and Lowert Letters)
	static short CountUpperAndLowerLetter(string S1, char Letter, bool
		MatchCase = true)
	{
		short Counter = 0;
		for (int i = 0; i < S1.length(); i++)
		{
			if (MatchCase)
			{
				if (S1[i] == Letter)
				{
					Counter++;
				}
			}
			else
			{
				if (tolower(S1[i]) == tolower(Letter))
				{
					Counter++;
				}
			}
		}
		return Counter;
	}
	short CountUpperAndLowerLetter(char Letter, bool MatchCase = true)
	{
		return CountUpperAndLowerLetter(_Value, Letter, MatchCase);
	}
	// F10 Done
	// Function 11 (Count All Vowels)
	static short CountVowels(string S1) {
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (IsVowel(S1[i]))
			{
				Counter++;
			}
		}
		return Counter;
	}
	short CountVowels()
	{
		return CountVowels(_Value);
	}
	// F11 Done
	// Function 12 (Print All Vowel)
	void PrintAllVowels(string S1)
	{
		cout << "\n\n Vowels in String are : ";
		for (short i = 0; i < S1.length(); i++)
		{
			if (IsVowel(S1[i])) {
				cout << S1[i] << " ";
			}
		}
	}
	void PrintAllVowels()
	{
		PrintAllVowels(_Value);
	}
	// F12 Done
	// Function 13 (Print Each Word In A New Line)
	static void PrintEachWordInStringInANewLine(string S1)
	{
		string delim = " "; // delimiter
		cout << "\nYour String Words Are : \n\n";
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiter
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // Store The Word
			if (sWord != "")
			{
				cout << sWord << endl;
			}
			S1.erase(0, pos + delim.length()); // Remove Untill Position and move to next word
		}
		if (S1 != "")
		{
			cout << S1 << endl;
		}
	}
	void PrintEachWordInStringInANewLine()
	{
		return PrintEachWordInStringInANewLine(_Value);
	}
	// F13 Done
	// Function 14 (Count Words In a String)
	static short CountWords(string S1)
	{
		string delim = " "; // delimiter
		short Counter = 0;
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiter
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // Store The Word
			if (sWord != "")
			{
				Counter++;
			}
			S1.erase(0, pos + delim.length()); // Remove Untill Position and move to next word
		}
		if (S1 != "")
		{
			Counter++;
		}
		return Counter;
	}
	short CountWords()
	{
		return CountWords(_Value);
	}
	// F14 Done
	// Function 15 (Trim all spaces at the left side)
	static string TrimLeft(string S1)
	{
		for (short i = 0; i < S1.length(); i++) {
			if (S1[i] != ' ')
			{
				return S1.substr(i, S1.length() - i);
			}
		}
		return "";
	}
	string TrimLeft()
	{
		return TrimLeft(_Value);
	}
	// F15 Done
	// Function 16 (Trim all spaces at the right side)
	static string TrimRight(string S1)
	{
		for (short i = S1.length() - 1; i >= 0; i--) {
			if (S1[i] != ' ')
			{
				return S1.substr(0, i + 1);
			}
		}
		return "";
	}
	string TrimRight()
	{
		return TrimRight(_Value);
	}
	// F16 Done
	// Function 17 (Trim all spaces at the left and right sides)
	static string TrimAll(string S1)
	{
		return TrimLeft(TrimRight(S1));
	}
	string TrimAll()
	{
		return TrimAll(_Value);
	}
	// F17 Done
	// Function 18 (EncryptText)
	static string EncryptText(string Text, short EncryptionKey)
	{
		for (int i = 0; i <= Text.length(); i++)
		{
			Text[i] = char((int)Text[i] + EncryptionKey);
		}
		return Text;
	}
	string EncryptText(short EncryptionKey)
	{
		return EncryptText(_Value, EncryptionKey);
	}
	// F18 Done
	// Function 19 (DecryptText)
	static string DecryptText(string Text, short EncryptionKey)
	{
		for (int i = 0; i <= Text.length(); i++)
		{
			Text[i] = char((int)Text[i] - EncryptionKey);
		}
		return Text;
	}
	string DecryptText(short EncryptionKey)
	{
		return DecryptText(_Value, EncryptionKey);
	}
	// F19 Done
	// Function 20 (Split String)
	static vector <string> Split(string S1, string delim)
	{
		vector <string> vWords;
		short pos = 0;
		string sWord;
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos);
			if (sWord != "")
			{
				vWords.push_back(sWord);
			}
			S1.erase(0, pos + delim.length());
		}
		if (S1 != "")
		{
			vWords.push_back(S1);
		}
		return vWords;
	}
	vector <string> Split(string delim)
	{
		return Split(_Value, delim);
	}
	// F20 Done
	// Function 21 (Join String) [Static Only]
	static string JoinString(vector <string> vString, string delim) {
		string S1 = "";
		for (string& Word : vString)
		{
			S1 = S1 + Word + delim;
		}
		return S1.substr(0, (S1.length() - delim.length()));
	}
	static string JoinString(string arr[], short arrLength, string delim) {
		string S1 = "";
		for (short i = 0; i < arrLength; i++)
		{
			S1 = S1 + arr[i] + delim;
		}
		return S1.substr(0, (S1.length() - delim.length()));
	}
	// F21 Done
	// Function 22 (Reverse Words) // I Switched String To Void As He did
	static string ReversWords(string S1)
	{
		vector <string> vSent = Split(S1, " ");
		string Rev = "";
		vector <string>::iterator iter = vSent.end();
		while (iter != vSent.begin())
		{
			--iter;
			Rev += *iter + " ";
		}
		Rev = Rev.substr(0, (Rev.length() - 1));
		return Rev;
	}
	void ReversWords()
	{
		_Value = ReversWords(_Value);
	}
	// F22 Done
	// Function 23 (Replace a Word in the string)
	static string ReplaceWordInString(string S1, string stringToReplace, string
		sReplaceTo)
	{
		short pos = S1.find(stringToReplace);
		while (pos != std::string::npos)
		{
			S1 = S1.replace(pos, stringToReplace.length(), sReplaceTo);
			pos = S1.find(stringToReplace); // To Find The Next One
		}
		return S1;
	}
	string ReplaceWordInString(string stringToReplace, string sReplaceTo)
	{
		return ReplaceWordInString(_Value, stringToReplace, sReplaceTo);
	}
	// F23 Done
	// Function 24 (Length Of String)
	static int Length(string S)
	{
		return S.length();
	}
	int Length()
	{
		return Length(_Value);
	}
	// F24 Done
	//Function 25 (Remove Punctuations) // I Switched String To Void As He did
	static bool IsPunctuations(char L)
	{
		for (short i = 33; i <= 47; i++)
		{
			if (L == (char)i) { return true; }
		}
		return false;
	}
	static string RemovePunctuations(string S)
	{
		string W;
		for (short i = 0; i < S.length(); i++)
		{
			if (!IsPunctuations(S[i]))
			{
				W += S[i];
			}
		}
		return W;
	}
	void RemovePunctuations()
	{
		_Value = RemovePunctuations(_Value);
	}
	// F25 Done
	// Function 26 (Find Letter at Specific Position)
	static char WhatIsTheLetterAtThisPosition(string S, short Position)
	{
		char Answer = 's';
		for (short i = 0; i < Position; i++)
		{
			Answer = S[i];
		}
		return Answer;
	}
	char WhatIsTheLetterAtThisPosition(short Position)
	{
		return WhatIsTheLetterAtThisPosition(_Value, Position);
	}
	// F26 Done
	// Function 27 (Find The First Poaition At Which The Wanted Letter Located)
	static short FindFirstPostionOfLetter(string S, char Letter)
	{
		short Counter = 0;
		for (short i = 0; i < S.length(); i++)
		{
			Counter++;
			if (S[i] == Letter) { return Counter; }
		}
	}
	short FindFirstPostionOfLetter(char Letter)
	{
		return FindFirstPostionOfLetter(_Value, Letter);
	}
	// F26 Done
	// Function 28 (Add Text To The String)
	static string AddTextToTheString(string S, string Text)
	{
		string All = S + " " + Text;
		return All;
	}
	string AddTextToTheString(string Text)
	{
		return AddTextToTheString(_Value, Text);
	}
	// F28 Done
	// Function 29 (Insert Text Within The String)
	static string InsertTextInSideTheString(string S, short N, string Text)
	{
		string W = "";
		for (short i = 0; i < N; i++)
		{
			W += S[i];
		}
		W += " " + Text + " ";
		for (short i = N; i < S.length(); i++)
		{
			W += S[i];
		}
		return W;
	}
	string InsertTextInSideTheString(short N, string Text)
	{
		return InsertTextInSideTheString(_Value, N, Text);
	}
	// F29 Done
	// Function 30 (Subtract Function: Print Part Of The String)
	static string PrintOnlyPartOfTheString(string S, short From, short To)
	{
		string W = "";
		for (short i = From; i < To; i++)
		{
			W += S[i];
		}
		return W;
	}
	string PrintOnlyPartOfTheString(short From, short To)
	{
		return PrintOnlyPartOfTheString(_Value, From, To);
	}
	// F30 Done
};

