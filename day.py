import tkinter as tk
from tkinter import ttk

def predict_next_day():
    days = ["Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"]
    current_day = day_var.get()
    next_day = days[(days.index(current_day) + 1) % 7]
    result_label.config(
        text=f"The next day is {next_day}!",
        fg="#FF004D"
    )

# Create main window
root = tk.Tk()
root.title("Next Day Predictor")
root.geometry("400x280")
root.config(bg="#000000")

# Title Label
title_label = tk.Label(
    root,
    text="Next Day Predictor",
    font=("Arial", 20, "bold"),
    fg="#FF004D",
    bg="#000000"
)
title_label.pack(pady=20)

# Dropdown (day selection)
days = ["Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"]
day_var = tk.StringVar(value=days[0])
day_menu = ttk.Combobox(root, textvariable=day_var, values=days, state="readonly", font=("Arial", 12))
day_menu.pack(pady=10)

# Predict button
predict_button = tk.Button(
    root,
    text="Initiate Prediction",
    command=predict_next_day,
    font=("Arial", 14, "bold"),
    bg="#008000",
    fg="white",
    activebackground="#00AA00",
    width=20,
    height=2
)
predict_button.pack(pady=15)

# Result label
result_label = tk.Label(
    root,
    text="",
    font=("Arial", 14, "bold"),
    fg="#FF004D",
    bg="#000000"
)
result_label.pack(pady=10)

# Run the app
root.mainloop()
