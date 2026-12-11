def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    seed = seed_type.capitalize()
    low_unit = unit.lower()
    if low_unit == "grams":
        print(f"{seed} seeds: {quantity} {low_unit} total")
    elif not unit.find("area"):
        print(f"{seed} seeds: covers {quantity} square meters")
    elif not unit.find("packets"):
        print(f"{seed} seeds: {quantity} {low_unit} available")
    else:
        print("Unknown unit type")
