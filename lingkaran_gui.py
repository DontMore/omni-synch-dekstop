import tkinter as tk
from tkinter import messagebox

PI = 3.14159

def hitung(event=None):
    s = entry.get().strip()
    try:
        r = float(s)
        if r < 0:
            raise ValueError
    except ValueError:
        messagebox.showerror("Input error", "Masukkan jari-jari valid (angka >= 0).")
        return
    luas = PI * r * r
    result_var.set(f"Luas lingkaran adalah: {luas:.4f} cm2")

root = tk.Tk()
root.title("Hitung Luas Lingkaran")
root.resizable(False, False)

frame = tk.Frame(root, padx=12, pady=12)
frame.pack()

label = tk.Label(frame, text="Masukkan jari-jari (cm):")
label.grid(row=0, column=0, sticky="w")

entry = tk.Entry(frame, width=20)
entry.grid(row=1, column=0, pady=(4,8))
entry.focus()
entry.bind('<Return>', hitung)

btn = tk.Button(frame, text="Hitung", command=hitung, width=12)
btn.grid(row=2, column=0, pady=(0,8))

result_var = tk.StringVar()
result_label = tk.Label(frame, textvariable=result_var, fg="#0b6623")
result_label.grid(row=3, column=0)

root.mainloop()
