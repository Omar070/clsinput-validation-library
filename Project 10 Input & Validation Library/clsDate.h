#pragma once
#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include <vector>
#include <string>
#include <cstdio>
#include <iomanip>
using namespace std;
class clsDate
{
private:
	struct stDate
	{
		short Year;
		short Month;
		short Day;
	};
	stDate Date;
public:
	clsDate()
	{
		time_t t = time(0);
		tm* Now = localtime(&t);
		Date.Day = Now->tm_mday;
		Date.Month = Now->tm_mon + 1;
		Date.Year = Now->tm_year + 1900;
	}
	clsDate(string date)
	{
		vector <string> vDate;
		vDate = SplitString(date, "/");
		Date.Day = stoi(vDate[0]);
		Date.Month = stoi(vDate[1]);
		Date.Year = stoi(vDate[2]);
	}
	clsDate(short day, short month, short year)
	{
		Date.Day = day;
		Date.Month = month;
		Date.Year = year;
	}
	clsDate(short DayOrder, short Year)
	{
		short RemainingDays = DayOrder;
		short MonthDays = 0;
		Date.Year = Year;
		Date.Month = 1;
		while (true)
		{
			MonthDays = NumberOFDaysInMonth(Year, Date.Month);
			if (RemainingDays > MonthDays)
			{
				RemainingDays -= MonthDays;
				Date.Month++;
			}
			else
			{
				Date.Day = RemainingDays;
				break;
			}
		}
	}
	// Set And Get And (=) Properties
	void SetDay(short day)
	{
		Date.Day = day;
	}
	short GetDay()
	{
		return Date.Day;
	}
	__declspec(property(get = GetDay, put = SetDay))short Day;
	void SetMonth(short Month)
	{
		Date.Month = Month;
	}
	short GetMonth()
	{
		return Date.Month;
	}
	__declspec(property(get = GetMonth, put = SetMonth))short Month;
	void SetYear(short Year)
	{
		Date.Year = Year;
	}
	short GetYear()
	{
		return Date.Year;
	}
	__declspec(property(get = GetYear, put = SetYear))short Year;
	// Set And Get And (=) Properties Done
	// Function 1
	void Print()
	{
		cout << endl << Date.Day << "/" << Date.Month << "/" << Date.Year <<
			endl;
	}
	// F1 Done
	// Function 2
	static bool IsALeapYear(short Year)
	{
		return ((Year % 400 == 0) || ((Year % 4 == 0) && (Year % 100 != 0)));
	}
	bool IsALeapYear()
	{
		return IsALeapYear(Date.Year);
	}
	// F2 Done
	// Function 3
	static short NumberOFDaysInYear(short Year)
	{
		return IsALeapYear(Year) ? 366 : 365;
	}
	short NumberOFDaysInYear()
	{
		return NumberOFDaysInYear(Date.Year);
	}
	// F3 Done
	// Function 4
	static int NumberOfHoursInYear(short Year)
	{
		return NumberOFDaysInYear(Year) * 24;
	}
	int NumberOfHoursInYear()
	{
		return NumberOfHoursInYear(Date.Year);
	}
	// F4 Done
	// Function 5
	static int NumberOfMinutesInYear(short Year)
	{
		return NumberOfHoursInYear(Year) * 60;
	}
	int NumberOfMinutesInYear()
	{
		return NumberOfMinutesInYear(Date.Year);
	}
	// F5 Done
	// Function 6
	static int NumberOfSecondsInYear(short Year)
	{
		return NumberOfMinutesInYear(Year) * 60;
	}
	int NumberOfSecondsInYear()
	{
		return NumberOfSecondsInYear(Date.Year);
	}
	// F6 Done
	// Function 7
	static short NumberOFDaysInMonth(short Year, short Month)
	{
		if (Month < 1 || Month > 12) { return 0; }
		short NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
		return (Month == 2) ? (IsALeapYear(Year) ? 29 : 28) :
			NumberOfDays[Month - 1];
	}
	short NumberOFDaysInMonth()
	{
		return NumberOFDaysInMonth(Date.Year, Date.Month);
	}
	// F7 Done
	// Function 8
	static short DayOfWeekOrder(short Year, short Month, short Day)
	{
		short a = (14 - Month) / 12;
		short y = Year - a;
		short m = Month + (12 * a) - 2;
		return (Day + y + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;
	}
	short DayOfWeekOrder()
	{
		return DayOfWeekOrder(Date.Year, Date.Month, Date.Day);
	}
	// F8 Done
	// Function 9
	static string MonthName(short Month)
	{
		string arrMonthName[13] = { "", "Jan", "Feb", "March", "April",
		"May", "June",
		"July", "Aug", "Sept", "Oct", "Nov", "Dec" };
		return arrMonthName[Month];
	}
	string MonthName()
	{
		return MonthName(Date.Month);
	}
	// F9 Done
	// Function 10
	static void PrintMonthCalendar(short Year, short Month)
	{
		short NumberOfDays = NumberOFDaysInMonth(Year, Month);
		short Current = DayOfWeekOrder(Year, Month, 1);
		printf("\n_______________%s_______________\n\n",
			MonthName(Month).c_str());
		printf(" Sun Mon Tue Wed Thu Fri Sat\n");
		short i;
		for (i = 0; i < Current; i++)
		{
			printf(" ");
		}
		for (int j = 1; j <= NumberOfDays; j++)
		{
			printf("%5d", j);
			if (++i == 7)
			{
				i = 0;
				printf("\n");
			}
		}
		printf("\n___________________________________\n");
	}
	void PrintMonthCalendar()
	{
		PrintMonthCalendar(Date.Year, Date.Month);
	}
	// F10 Done
	// Function 11
	static void PrintYearCalendar(short Year)
	{
		printf("\n___________________________________\n\n");
		printf(" Calendar - %.d ", Year);
		printf("\n___________________________________\n");
		for (short i = 1; i <= 12; i++)
		{
			PrintMonthCalendar(Year, i);
		}
	}
	void PrintYearCalendar()
	{
		PrintYearCalendar(Date.Year);
	}
	// F11 Done
	// Function 12 >> Focus on it in the description
	static clsDate GetDateFromDayOrderInAYear(short DayOrder, short Year)
	{
		clsDate Date;
		short RemainingDays = DayOrder;
		short MonthDays = 0;
		Date.Year = Year;
		Date.Month = 1;
		while (true)
		{
			MonthDays = NumberOFDaysInMonth(Year, Date.Month);
			if (RemainingDays > MonthDays)
			{
				RemainingDays -= MonthDays;
				Date.Month++;
			}
			else
			{
				Date.Day = RemainingDays;
				break;
			}
		}
		return Date;
	}
	// F12 Done
	// Function 13
	static short NumberOfDaysFromBeginingOfTheYear(short Year, short
		Month, short Day)
	{
		short Sum = 0;
		for (short i = 1; i < Month; i++)
		{
			Sum += NumberOFDaysInMonth(Year, i);
		}
		Sum += Day;
		return Sum;
	}
	short NumberOfDaysFromBeginingOfTheYear()
	{
		return NumberOfDaysFromBeginingOfTheYear(Date.Year,
			Date.Month, Date.Day);
	}
	// F13 Done
	// Function 14 >> Focus on it in the description
	static clsDate DateAddDays(short Days, clsDate Date)
	{
		short RemainingDays = Days +
			NumberOfDaysFromBeginingOfTheYear(Date.Year,
				Date.Month, Date.Day);
		short MonthDays = 0;
		Date.Month = 1;
		while (true)
		{
			MonthDays = NumberOFDaysInMonth(Date.Year, Date.Month);
			if (RemainingDays > MonthDays)
			{
				RemainingDays -= MonthDays;
				Date.Month++;
				if (Date.Month > 12)
				{
					Date.Month = 1;
					Date.Year++;
				}
			}
			else
			{
				Date.Day = RemainingDays;
				break;
			}
		}
		return Date;
	}
	clsDate DateAddDays(short Days)
	{
		return DateAddDays(Days, *this);
	}
	// F14 Done
	// Function 15
	static bool IsLastMonthInYear(short Month)
	{
		return (Month == 12);
	}
	bool IsLastMonthInYear()
	{
		return IsLastMonthInYear(Date.Month);
	}
	// F15 Done
	// Function 16
	static bool IsLastDayInMonth(clsDate Date)
	{
		return (Date.Day == NumberOFDaysInMonth(Date.Year, Date.Month));
	}
	bool IsLastDayInMonth()
	{
		return IsLastDayInMonth(*this);
	}
	// F16 Done
	// Function 17
	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2)
	{
		return (Date1.Year < Date2.Year) ? true : (Date1.Year == Date2.Year) ?
			(Date1.Month < Date2.Month ? true : (Date1.Month ==
				Date2.Month ? Date1.Day <
				Date2.Day : false)) : false;
	}
	bool IsDateBeforeDate2(clsDate Date2)
	{
		return IsDate1BeforeDate2(*this, Date2);
	}
	// F17 Done
	// Function 18
	static clsDate IncreaseDateByOneDay(clsDate& Date)
	{
		if (IsLastDayInMonth(Date))
		{
			if (IsLastMonthInYear(Date.Month))
			{
				Date.Year++;
				Date.Month = 1;
				Date.Day = 1;
			}
			else
			{
				Date.Month++;
				Date.Day = 1;
			}
		}
		else
		{
			Date.Day++;
		}
		return Date;
	}
	void IncreaseDateByOneDay()
	{
		IncreaseDateByOneDay(*this);
	}
	// F18 Done
	// Function 19
	static int GetDifferenceInDays(clsDate Date1, clsDate Date2, bool
		IncludeEndDay = false)
	{
		int Counter = 0;
		while (IsDate1BeforeDate2(Date1, Date2))
		{
			Counter++;
			Date1 = IncreaseDateByOneDay(Date1);
		}
		return (IncludeEndDay) ? ++Counter : Counter;
	}
	int GetDifferenceInDays(clsDate Date2, bool IncludeEndDay = false)
	{
		return GetDifferenceInDays(*this, Date2, IncludeEndDay);
	}
	// F19 Done
	// Function 20
	static clsDate GetSystemDate()
	{
		clsDate Date;
		time_t t = time(0);
		tm* Now = localtime(&t);
		Date.Day = Now->tm_mday;
		Date.Month = Now->tm_mon + 1;
		Date.Year = Now->tm_year + 1900;
		return Date;
	}
	// F20 done
	// Function 21
	static clsDate IncreaseDateByXDays(clsDate& Date, short NumberOfDays)
	{
		for (short i = 1; i <= NumberOfDays; i++)
		{
			Date = IncreaseDateByOneDay(Date);
		}
		return Date;
	}
	void IncreaseDateByXDays(short NumberOfDays)
	{
		IncreaseDateByXDays(*this, NumberOfDays);
	}
	// F21 Done
	// Function 22
	static clsDate IncreaseDateByOneWeek(clsDate& Date)
	{
		for (short i = 1; i <= 7; i++)
		{
			Date = IncreaseDateByOneDay(Date);
		}
		return Date;
	}
	void IncreaseDateByOneWeek()
	{
		IncreaseDateByOneWeek(*this);
	}
	// F22 Done
	// Function 23
	static clsDate IncreaseDateByXWeeks(clsDate& Date, short
		NumberOfWeeks)
	{
		for (short i = 1; i <= NumberOfWeeks; i++)
		{
			Date = IncreaseDateByOneWeek(Date);
		}
		return Date;
	}
	void IncreaseDateByXWeeks(short NumberOfWeeks)
	{
		IncreaseDateByXWeeks(*this, NumberOfWeeks);
	}
	// F23 Done
	// Function 24
	static clsDate IncreaseDateByOneMonth(clsDate& Date)
	{
		if (Date.Month == 12)
		{
			Date.Year++;
			Date.Month = 1;
		}
		else
		{
			Date.Month++;
		}
		short NumberOfDaysInCurrentMonth =
			NumberOFDaysInMonth(Date.Year, Date.Month);
		if (Date.Day > NumberOfDaysInCurrentMonth)
		{
			Date.Day = NumberOfDaysInCurrentMonth;
		}
		return Date;
	}
	void IncreaseDateByOneMonth()
	{
		IncreaseDateByOneMonth(*this);
	}
	// F24 Done
	// Function 25
	static clsDate IncreaseDateByXMonths(clsDate& Date, short
		NumberOfMonths)
	{
		for (short i = 1; i <= NumberOfMonths; i++)
		{
			Date = IncreaseDateByOneMonth(Date);
		}
		return Date;
	}
	void IncreaseDateByXMonths(short NumberOfMonths)
	{
		IncreaseDateByXMonths(*this, NumberOfMonths);
	}
	// F25 Done
	// Function 26
	static clsDate IncreaseDateByOneYear(clsDate& Date)
	{
		Date.Year++;
		return Date;
	}
	void IncreaseDateByOneYear()
	{
		IncreaseDateByOneYear(*this);
	}
	// F26 Done
	// Function 27
	static clsDate IncreaseDateByXYears(clsDate& Date, short NumberOfYears)
	{
		for (short i = 1; i <= NumberOfYears; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}
		return Date;
	}
	void IncreaseDateByXYears(short NumberOfYears)
	{
		IncreaseDateByXYears(*this, NumberOfYears);
	}
	// F27 Done
	// Function 28
	static clsDate IncreaseDateByXYearsFaster(clsDate& Date, short
		NumberOfYears)
	{
		Date.Year += NumberOfYears;
		return Date;
	}
	void IncreaseDateByXYearsFaster(short NumberOfYears)
	{
		IncreaseDateByXYearsFaster(*this, NumberOfYears);
	}
	// F28 Done
	// Function 29
	static clsDate IncreaseDateByOneDecade(clsDate& Date)
	{
		Date.Year += 10;
		return Date;
	}
	void IncreaseDateByOneDecade()
	{
		IncreaseDateByOneDecade(*this);
	}
	// F28 Done
	// Function 30
	static clsDate IncreaseDateByXDecades(clsDate& Date, short
		NumberOfDecades)
	{
		for (short i = 1; i <= NumberOfDecades; i++)
		{
			Date = IncreaseDateByOneDecade(Date);
		}
		return Date;
	}
	void IncreaseDateByXDecades(short NumberOfDecades)
	{
		IncreaseDateByXDecades(*this, NumberOfDecades);
	}
	// F30 Done
	// Function 31
	static clsDate IncreaseDateByXDecadesFaster(clsDate& Date, short
		NumberOfDecades)
	{
		Date.Year += (NumberOfDecades * 10);
		return Date;
	}
	void IncreaseDateByXDecadesFaster(short NumberOfDecades)
	{
		IncreaseDateByXDecadesFaster(*this, NumberOfDecades);
	}
	// F31 done
	// Function 32
	static clsDate IncreaseDateByOneCentury(clsDate& Date)
	{
		Date.Year += 100;
		return Date;
	}
	void IncreaseDateByOneCentury()
	{
		IncreaseDateByOneCentury(*this);
	}
	// F32 Done
	// Function 33
	static clsDate IncreaseDateByOneMillennium(clsDate& Date)
	{
		Date.Year += 1000;
		return Date;
	}
	void IncreaseDateByOneMillennium()
	{
		IncreaseDateByOneMillennium(*this);
	}
	// F33 Done
	// Function 34
	static clsDate DecreaseDateByOneDay(clsDate& Date)
	{
		if (Date.Day == 1)
		{
			if (Date.Month == 1)
			{
				Date.Day = 31;
				Date.Month = 12;
				Date.Year--;
			}
			else
			{
				Date.Month--;
				Date.Day = NumberOFDaysInMonth(Date.Year,
					Date.Month);
			}
		}
		else
		{
			Date.Day--;
		}
		return Date;
	}
	void DecreaseDateByOneDay()
	{
		DecreaseDateByOneDay(*this);
	}
	// F34 Done
	// Function 35
	static clsDate DecreaseDateByXDays(clsDate& Date, short NumberOfDays)
	{
		for (short i = 1; i <= NumberOfDays; i++)
		{
			Date = DecreaseDateByOneDay(Date);
		}
		return Date;
	}
	void DecreaseDateByXDays(short NumberOfDays)
	{
		DecreaseDateByXDays(*this, NumberOfDays);
	}
	// F35 Done
	// Function 36
	static clsDate DecreaseDateByOneWeek(clsDate& Date)
	{
		for (short i = 1; i <= 7; i++)
		{
			Date = DecreaseDateByOneDay(Date);
		}
		return Date;
	}
	void DecreaseDateByOneWeek()
	{
		DecreaseDateByOneWeek(*this);
	}
	// F36 Done
	// Function 37
	static clsDate DecreaseDateByXWeeks(clsDate& Date, short
		NumberOfWeeks)
	{
		for (short i = 1; i <= NumberOfWeeks; i++)
		{
			Date = DecreaseDateByOneWeek(Date);
		}
		return Date;
	}
	void DecreaseDateByXWeeks(short NumberOfWeeks)
	{
		DecreaseDateByXWeeks(*this, NumberOfWeeks);
	}
	// F37 Done
	// Function 38
	static clsDate DecreaseDateByOneMonth(clsDate& Date)
	{
		if (Date.Month == 1)
		{
			Date.Year--;
			Date.Month = 12;
		}
		else
		{
			Date.Month--;
		}
		short NumberOfDaysInCurrentMonth =
			NumberOFDaysInMonth(Date.Year, Date.Month);
		if (Date.Day > NumberOfDaysInCurrentMonth)
		{
			Date.Day = NumberOfDaysInCurrentMonth;
		}
		return Date;
	}
	void DecreaseDateByOneMonth()
	{
		DecreaseDateByOneMonth(*this);
	}
	// F38 Done
	// Function 39
	static clsDate DecreaseDateByXMonths(clsDate& Date, short
		NumberOfMonths)
	{
		for (short i = 1; i <= NumberOfMonths; i++)
		{
			Date = DecreaseDateByOneMonth(Date);
		}
		return Date;
	}
	void DecreaseDateByXMonths(short NumberOfMonths)
	{
		DecreaseDateByXMonths(*this, NumberOfMonths);
	}
	// F39 Done
	// Function 40
	static clsDate DecreaseDateByOneYear(clsDate& Date)
	{
		Date.Year--;
		return Date;
	}
	void DecreaseDateByOneYear()
	{
		DecreaseDateByOneYear(*this);
	}
	// F40 Done
	// Function 41
	static clsDate DecreaseDateByXYears(clsDate& Date, short
		NumberOfYears)
	{
		for (short i = 1; i <= NumberOfYears; i++)
		{
			Date = DecreaseDateByOneYear(Date);
		}
		return Date;
	}
	void DecreaseDateByXYears(short NumberOfYears)
	{
		DecreaseDateByXYears(*this, NumberOfYears);
	}
	// F41 Done
	// Function 42
	static clsDate DecreaseDateByXYearsFaster(clsDate& Date, short
		NumberOfYears)
	{
		Date.Year -= NumberOfYears;
		return Date;
	}
	void DecreaseDateByXYearsFaster(short NumberOfYears)
	{
		DecreaseDateByXYearsFaster(*this, NumberOfYears);
	}
	// F42 Done
	// Function 43
	static clsDate DecreaseDateByOneDecade(clsDate& Date)
	{
		Date.Year -= 10;
		return Date;
	}
	void DecreaseDateByOneDecade()
	{
		DecreaseDateByOneDecade(*this);
	}
	// F43 Done
	// Function 44
	static clsDate DecreaseDateByXDecades(clsDate& Date, short
		NumberOfDecades)
	{
		for (short i = 1; i <= NumberOfDecades; i++)
		{
			Date = DecreaseDateByOneDecade(Date);
		}
		return Date;
	}
	void DecreaseDateByXDecades(short NumberOfDecades)
	{
		DecreaseDateByXDecades(*this, NumberOfDecades);
	}
	// F44 Done
	// Function 45
	static clsDate DecreaseDateByXDecadesFaster(clsDate& Date, short
		NumberOfDecades)
	{
		Date.Year -= (NumberOfDecades * 10);
		return Date;
	}
	void DecreaseDateByXDecadesFaster(short NumberOfDecades)
	{
		DecreaseDateByXDecadesFaster(*this, NumberOfDecades);
	}
	// F45 Done
	// Function 46
	static clsDate DecreaseDateByOneCentury(clsDate& Date)
	{
		Date.Year -= 100;
		return Date;
	}
	void DecreaseDateByOneCentury()
	{
		DecreaseDateByOneCentury(*this);
	}
	// F46 Done
	// Function 47
	static clsDate DecreaseDateByOneMillennium(clsDate& Date)
	{
		Date.Year -= 1000;
		return Date;
	}
	void DecreaseDateByOneMillennium()
	{
		DecreaseDateByOneMillennium(*this);
	}
	// F47 Done
	// Function 48 [Static Only]
	static string DayShortName(short DayOfWeekOrder)
	{
		string arrDayNames[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat"
		};
		return arrDayNames[DayOfWeekOrder];
	}
	// F48 Semi Done
	// Function 49
	static short ThisDayOfWeekOrder(clsDate Date)
	{
		return DayOfWeekOrder(Date.Year, Date.Month, Date.Day);
	}
	short ThisDayOfWeekOrder()
	{
		return ThisDayOfWeekOrder(*this);
	}
	// F49 Done
	// Function 50
	static bool IsEndOfWeek(clsDate Date)
	{
		return ThisDayOfWeekOrder(Date) == 6;
	}
	bool IsEndOfWeek()
	{
		return IsEndOfWeek(*this);
	}
	// F50 Done
	// Function 51
	static bool IsWeekEnd(clsDate Date)
	{
		short DayOreder = ThisDayOfWeekOrder(Date);
		return (DayOreder == 5 || DayOreder == 6);
	}
	bool IsWeekEnd()
	{
		return IsWeekEnd(*this);
	}
	// F51 Done
	// Function 52
	static bool IsItBusinessDay(clsDate Date)
	{
		return !IsWeekEnd(Date);
	}
	bool IsItBusinessDay()
	{
		return IsItBusinessDay(*this);
	}
	// F52 Done
	// Function 53
	static short DaysUntilTheEntOfWeek(clsDate Date)
	{
		return 6 - ThisDayOfWeekOrder(Date);
	}
	short DaysUntilTheEntOfWeek()
	{
		return DaysUntilTheEntOfWeek(*this);
	}
	// F53 Done
	// Function 54
	static short DaysUnTilTheEndOfMonth(clsDate Date)
	{
		clsDate EndOfMonthDate;
		EndOfMonthDate.Day = NumberOFDaysInMonth(Date.Year,
			Date.Month);
		EndOfMonthDate.Month = Date.Month;
		EndOfMonthDate.Year = Date.Year;
		return GetDifferenceInDays(Date, EndOfMonthDate, true);
	}
	short DaysUnTilTheEndOfMonth()
	{
		return DaysUnTilTheEndOfMonth(*this);
	}
	// F54 Done
	// Function 55
	static short DaysUnTilTheEndOfYear(clsDate Date)
	{
		clsDate EndOfYearDate;
		EndOfYearDate.Day = 31;
		EndOfYearDate.Month = 12;
		EndOfYearDate.Year = Date.Year;
		return GetDifferenceInDays(Date, EndOfYearDate, true);
	}
	short DaysUnTilTheEndOfYear()
	{
		return DaysUnTilTheEndOfYear(*this);
	}
	// F55 Done
	// Function 56 {Same Code Could Be Applied To Business and Vacation}
	static short CalculateBusinessDays(clsDate DateFrom, clsDate DateTo)
	{
		short DaysCounter = 0;
		while (IsDate1BeforeDate2(DateFrom, DateTo))
		{
			if (IsItBusinessDay(DateFrom))
				DaysCounter++;
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}
		return DaysCounter;
	}
	short CalculateBusinessDaysFromNowTo(clsDate DateTo)
	{
		return CalculateBusinessDays(*this, DateTo);
	}
	static short CalculateVacationDays(clsDate DateFrom, clsDate DateTo)
	{
		return CalculateBusinessDays(DateFrom, DateTo);
	}
	short CalculateVacationDaysFromNowTo(clsDate DateTo)
	{
		return CalculateBusinessDays(*this, DateTo);
	}
	// F56 Done
	// Function 57
	static clsDate CalculateVacationReturnDate(clsDate DateFrom, short
		VacationDays)
	{
		short WeekEndCounter = 0;
		while (IsWeekEnd(DateFrom))
		{
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}
		for (short i = 1; i <= VacationDays + WeekEndCounter; i++)
		{
			if (IsWeekEnd(DateFrom))
				WeekEndCounter++;
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}
		while (IsWeekEnd(DateFrom))
		{
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}
		return DateFrom;
	}
	clsDate CalculateVacationReturnDateStartingFromNow(short
		VacationDays)
	{
		return CalculateVacationReturnDate(*this, VacationDays);
	}
	// F57 Done
	// Function 58
	static bool IsDate1EqualDate2(clsDate Date1, clsDate Date2)
	{
		return (Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month) ?
			((Date1.Day == Date2.Day) ? true : false) : false) : false;
	}
	bool IsDate1EqualDate2(clsDate Date2)
	{
		return IsDate1EqualDate2(*this, Date2);
	}
	// F58 Done
	// Function 59
	static bool Date1AfterDate2(clsDate Date1, clsDate Date2)
	{
		return (!IsDate1BeforeDate2(Date1, Date2) &&
			!IsDate1EqualDate2(Date1, Date2));
	}
	bool Date1AfterDate2(clsDate Date2)
	{
		return Date1AfterDate2(*this, Date2);
	}
	// F59 Done
	// Function 60
	enum enCompareDates { Before = -1, Equal = 0, After = 1 };
	static enCompareDates CompareDates(clsDate Date1, clsDate Date2)
	{
		if (IsDate1BeforeDate2(Date1, Date2))
		{
			return enCompareDates::Before;
		}
		else if (IsDate1EqualDate2(Date1, Date2))
		{
			return enCompareDates::Equal;
		}
		else
		{
			return enCompareDates::After;
		}
	}
	enCompareDates CompareDates(clsDate Date2)
	{
		return CompareDates(*this, Date2);
	}
	// F60 Done
	// Function 61
	static bool IsValidDate(clsDate Date)
	{
		if (Date.Month < 1 || Date.Month > 12)
		{
			return false;
		}
		if (Date.Day < 1 || Date.Day > NumberOFDaysInMonth(Date.Year,
			Date.Month))
		{
			return false;
		}
		return true;
	}
	bool IsValidDate()
	{
		return IsValidDate(*this);
	}
	// F61 Done
	// Function 62
	static vector<string> SplitString(string S1, string Delim)
	{
		vector<string> vString;
		short pos = 0;
		string sWord;
		while ((pos = S1.find(Delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos);
			if (sWord != "")
			{
				vString.push_back(sWord);
			}
			S1.erase(0, pos + Delim.length());
		}
		if (S1 != "")
		{
			vString.push_back(S1);
		}
		return vString;
	}
	// F62 Done
	// Function 63
	static clsDate StringToDate(string S1)
	{
		clsDate Date;
		vector <string> vDate;
		vDate = SplitString(S1, "/");
		Date.Day = stoi(vDate[0]);
		Date.Month = stoi(vDate[1]);
		Date.Year = stoi(vDate[2]);
		return Date;
	}
	// F63 Done
	// Function 64
	static string DateToString(clsDate Date)
	{
		return to_string(Date.Day) + "/" + to_string(Date.Month) + "/" +
			to_string(Date.Year);
	}
	string DateToString()
	{
		return DateToString(*this);
	}
	// F64 Done
	// Function 65
	static void SwapDates(clsDate& Date1, clsDate& Date2)
	{
		clsDate TempDate;
		TempDate = Date1;
		Date1 = Date2;
		Date2 = TempDate;
	}
	// F65 Done
	// Function 66
	static int CalculateMyAgeInDays(clsDate DateOfBirth, bool IncludeEndDay
		= false)
	{
		int Counter = 0;
		clsDate CurrentDate = GetSystemDate();
		while (IsDate1BeforeDate2(DateOfBirth, CurrentDate))
		{
			Counter++;
			DateOfBirth = IncreaseDateByOneDay(DateOfBirth);
		}
		return (IncludeEndDay) ? ++Counter : Counter;
	}
	// F66 Done
};

