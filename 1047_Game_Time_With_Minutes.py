start_hour, start_min, end_hour, end_min = map(int, input().split())

# Convert start and end time into minutes
start = start_hour * 60 + start_min
end = end_hour * 60 + end_min

# Calculate duration
if end <= start:
    end += 24 * 60

duration = end - start

# Convert duration into hours and minutes
hours = duration // 60
minutes = duration % 60

print("O JOGO DUROU", hours, "HORA(S) E", minutes, "MINUTO(S)")
