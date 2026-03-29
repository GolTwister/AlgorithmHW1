#include <iostream>
#include <windows.h>
#include "Expenses.h"
#include "Game.h"
#include "Writer.h"
#include "FileSystem.h"

int main()
{
    SetConsoleOutputCP(1251); 
    SetConsoleCP(1251);

    Writer writer;
    FileSystem fileSystem("./save.txt");
    Game game(Resources(100, 1000, 2800));

    if (fileSystem.CanLoad() && writer.AskLoading())
    {
        Game temp;
        if (fileSystem.TryLoad(temp))
            game = temp;
        else
            writer.WarnLoadingFailed();
    }

    const YearState& year = game.GetYear();

    for (int i = year.Year; i <= 10; i++)
    {
        int populationDieLimit = year.ResourcesState.Population * 0.45;

        writer.DescribeYear(year);
        Expenses expenses;
        if (!writer.TryInputExpenses(expenses))
        {
            fileSystem.Save(game);
            return 0;
        }
        while (!game.TryApplyExpenses(expenses))
        {
            writer.WarnNotEnoughResources(year.ResourcesState);
            if (!writer.TryInputExpenses(expenses))
            {
                fileSystem.Save(game);
                return 0;
            }
        }
        
        if (year.PopulationState.Died > populationDieLimit)
        {
            writer.SayResult(Results::Worst);
            return 0;
        }

        game.NextYear();
    }

    writer.DescribeYear(year, true);
    writer.SayResult(game.GetResult());
}