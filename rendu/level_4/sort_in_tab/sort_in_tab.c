void sort_int_tab(int *tab, unsigned int size)
{
    int tmp;
    int i = 0;
    int j = 0;
    while(i < size-1)
    {
        j = 0;
        while(j<size)
        {
            if(tab[i] > tab[j])
            {
                tmp = tab[i];
                tab[i] = tab[j];
                tab[j] = tmp;
            }
            j++;
        }
        i++;
    }
}