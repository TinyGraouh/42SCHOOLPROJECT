def ft_recursive(time, i):
    if (i > time):
        return
    print(f"Day {i}")
    ft_recursive(time, i + 1)


def ft_count_harvest_recursive():
    time = int(input("Days until harvest: "))
    ft_recursive(time, 1)
    print("Harvest time!")
