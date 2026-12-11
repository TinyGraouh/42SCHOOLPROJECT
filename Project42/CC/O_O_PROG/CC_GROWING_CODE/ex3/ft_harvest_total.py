def ft_harvest_total():
    i = 1
    total = 0
    while i <= 3:
        print(f"Day {i} harvest: ", end="")
        total += int(input())
        i += 1
    print(f"Total harvest: {total}")
