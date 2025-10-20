from tkinter import *
from time import strftime
import random

root = Tk()
root.title("⏰ Stylish Digital Clock with Weather")
root.geometry("600x350")
root.configure(bg='#1e1e1e')  #Eshti's Default dark theme

# ---------------- Theme Logic By Eshtiak---------------- #
themes = [
    {"bg": "#1e1e1e", "fg": "#00FFAA"},  # Dark Theme
    {"bg": "#ffffff", "fg": "#222222"},  # Light Theme
    {"bg": "#2C3E50", "fg": "#F1C40F"},  # Blue + Yellow
    {"bg": "#000000", "fg": "#FF5C93"},  # Black + Pink
]
theme_index = 0

def switch_theme():
    global theme_index
    theme_index = (theme_index + 1) % len(themes)
    current = themes[theme_index]

    root.configure(bg=current["bg"])
    label_time.config(bg=current["bg"], fg=current["fg"])
    label_date.config(bg=current["bg"], fg=current["fg"])
    label_weather.config(bg=current["bg"], fg=current["fg"])
    btn_theme.config(bg=current["bg"], fg=current["fg"], activebackground=current["fg"], activeforeground=current["bg"])

# ---------------- Clock Logic ---------------- #
def time():
    current_time = strftime('%I:%M:%S %p')       
    current_date = strftime('%d %B, %Y')         
    label_time.config(text=current_time)
    label_date.config(text=f"📅 {current_date}")
    label_time.after(1000, time) 

# ---------------- Weather ---------------- #
# Static/simulated weather data (for demo)
weather_options = [
    "☀️ Sunny, 32°C",
    "🌧 Rainy, 25°C",
    "⛅ Cloudy, 28°C",
    "❄ Snowy, -2°C",
    "🌪 Stormy, 22°C",
    "🌤 Clear, 30°C"
]
def update_weather():
    weather = random.choice(weather_options)
    label_weather.config(text=f"Weather: {weather}")
    label_weather.after(10000, update_weather)  # Update every 10 sec

# ---------------- UI Elements ---------------- #
label_time = Label(root, font=('Segoe UI', 48, 'bold'), bg='#1e1e1e', fg='#00FFAA')
label_time.place(relx=0.5, rely=0.3, anchor='center')

label_date = Label(root, font=('Segoe UI', 20), bg='#1e1e1e', fg='#CCCCCC')
label_date.place(relx=0.5, rely=0.55, anchor='center')

label_weather = Label(root, font=('Segoe UI', 16), bg='#1e1e1e', fg='#CCCCCC')
label_weather.place(relx=0.5, rely=0.75, anchor='center')

btn_theme = Button(root, text="🎨 Change Theme", font=('Segoe UI', 12),
                   bg='#1e1e1e', fg='#00FFAA', bd=0, command=switch_theme)
btn_theme.place(relx=0.5, rely=0.9, anchor='center')

# ---------------- Run ---------------- #
time()
update_weather()
root.mainloop