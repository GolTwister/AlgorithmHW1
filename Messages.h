#pragma once
#include <string>

static class Messages
{
public:
	static inline const std::string Hello() { return "Приветствую тебя, Хаммурапи!"; }
	static inline const std::string Goodbye() { return "До свидания, Хаммурапи!"; }
	static inline const std::string AskLoading() { return "Загрузить сохранённую игру? (да/нет) "; }
	static inline const bool IsYes(const std::string s) { return s == "да"; }
	static inline const std::string LoadingFailed() {
		return "Файл повреждён, и загрузка сохранённой игры невозможна! Сейчас начнётся новая игра.";
	}
	static inline const std::string LetMeTell() { return "Мой повелитель, соизволь поведать тебе"; }
	static inline const std::string TellEndGovernance() { return "По окончании твоего высочайшего правления"; }
	static inline const std::string TellYear(int year) { return "В " + std::to_string(year) + " году твоего высочайшего правления"; }
	static inline const std::string TellStarving(int died) { return std::to_string(died) + " человек умерли с голоду;"; }
	static inline const std::string TellCome(int come) { return std::to_string(come) + " человек прибыли в наш великий город;"; }
	static inline const std::string TellPlague() { return "Чума уничтожила половину населения нашего города;"; }
	static inline const std::string TellPopulation(int population) {
		return "Население города сейчас составляет " + std::to_string(population) + " человек;";
	}
	static inline const std::string TellWheatCollected(int wheat, int perAcre) {
		return "Мы собрали " + std::to_string(wheat) + " бушелей пшеницы, по " + std::to_string(perAcre) + " бушеля с акра;";
	}
	static inline const std::string TellRats(int eaten) { return "Крысы испортили " + std::to_string(eaten) + " бушелей пшеницы;"; }
	static inline const std::string TellWheat(int wheat) { return "В амбарах осталось " + std::to_string(wheat) + " бушелей пшеницы;"; }
	static inline const std::string TellLand(int land) { return "Город сейчас занимает " + std::to_string(land) + " акров;"; }
	static inline const std::string TellLandCost(int cost) { return "Один акр земли стоит сейчас " + std::to_string(cost) + " бушелей."; }
	static inline const std::string AskActions() { return "Что желаешь, повелитель?"; }
	static inline const std::string AskLandBuy() { return "Сколько акров земли повелеваешь купить? "; }
	static inline const std::string AskWheatEat() { return "Сколько бушелей пшеницы повелеваешь съесть? "; }
	static inline const std::string AskLandSeed() { return "Сколько акров земли повелеваешь засеять? "; }
	static inline const std::string NotEnoughResources(int population, int wheat, int land) {
		return "О, правитель, пощади нас! У нас только " + std::to_string(population) + " человек, " +
			std::to_string(wheat) + " бушелей пшеницы и " + std::to_string(land) + " акров земли!";
	}
	static inline const std::string ResultManyDiedPerYear() {
		return "За один год от голода умерло слишком много человек!\nНарод не может больше терпеть столь беспечного правителя!\nОни изгнали тебя, деспот, и вычеркнули твоё имя из своей истории!";
	}
	static inline const std::string ResultBad() {
		return "Из-за вашей некомпетентности в управлении, народ устроил бунт, и изгнал вас их города.\nТеперь вы вынуждены влачить жалкое существование в изгнании!";
	}
	static inline const std::string ResultMedium() {
		return "Вы правили железной рукой, подобно Нерону и Ивану Грозному.\nНарод вздохнул с облегчением, и никто больше не желает видеть вас правителем!";
	}
	static inline const std::string ResultGood() {
		return "Вы справились вполне неплохо, у вас, конечно, есть недоброжелатели, но многие хотели бы увидеть вас во главе города снова!";
	}
	static inline const std::string ResultExcellent() {
		return "Фантастика! Карл Великий, Дизраэли и Джефферсон вместе не справились бы лучше!";
	}
	static inline const bool IsExit(const std::string& s) { return s == "выйти"; }
	static inline const std::string NotANumber() { return "Это не число, повелитель! Вы ведь изучали математику?.."; }
};