#include <unistd.h>
void	ft_print(char l)
{
	write(1, &l, 1);
}
void	ft_putnbr(int nb)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		n = -n;
		write(1, "-", 1);
	}
	if (n >= 10)
	{
		ft_putnbr(n / 10);
	}
	ft_print((n % 10) + '0');
}
int main()
{
	ft_putnbr();
}