import tkinter as tk
import os

# Create main window
root = tk.Tk()
root.title("Try")
root.geometry("400x300")   # Width x Height
root.config(bg="grey")      # Set background color to red


# Create label
label = tk.Label(root, text="Hello How may i help you", font=("Arial", 24, "bold"), bg="grey", fg="white")
label.pack(expand=True)

def on_click():
    os.system("g++ 22.cpp -o 22.exe")
    os.system("22.exe")

button = tk.Button(root, text="Click Me", command=on_click)
button.pack(pady=30)

# Run the GUI loop
root.mainloop()