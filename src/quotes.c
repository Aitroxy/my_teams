/*
** EPITECH PROJECT, 2023
** B-NWP-400-RUN-4-1-myteams-sebastien.nourry
** File description:
** quotes
*/

int count_quote(char *str)
{
    int count = 0;

    if (!str) {
        return 0;
    }
    for (int i = 0; str[i]; i++) {
        if (str[i] == '\"')
            count++;
    }
    return count;
}

int check_quotes(char *str)
{
    int nb_quotes = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\"')
            nb_quotes++;
    }
    if (nb_quotes % 2 == 0)
        return 0;
    return (84);
}
