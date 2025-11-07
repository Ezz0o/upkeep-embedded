# Upkeep Mini Web Application

## A simple expense tracker made in pure html, css and javascript for the purpose of being runnable on esp32 modules

### Purpose:
    I've always wanted to tinker with embedded systems but given that I'm still unfamiliar with how it mostly works,
    I decided I'll choose a simple project that utilizes the Wifi capabilities and have it run a simple web project.
    Of course, using any modern framework is out of the question due to the limitations of the board, thus the use
    of pure html, css and javascript.

### Features:
    - Track your spending by adding entries
    - Stats page that will track your month total
    - Local Storage, data saved on the client side without worry of losing internet connection
    - Runs on embedded systems!

### Requirements:
    - An esp32 module that has wifi support
    - LittleFS library for file system access on embedded systems

### How to use:
    - Inside main.ino, locate the ssid and password variables at the top, replace with your wifi's ssid and password
    - Upload the data file that holds the index.html file. On Arduino ide, this is done by pressing ctrl+shift+p,
      then choosing the "upload to LittleFS" option
    - Upload the code into the esp32, reset and check serial monitor for the web server IP.
    - Access the ip on a web browser, and the application will run!

### Where to go from here:
    If the board supports it, we can have extra flash memory with an SD card, and start serializing the data on it
    instead of local storage. The "process" function's purpose is to maintain a dynamic between the c code and html,
    allowing for injection into html by running conditions on the parameter's value.
    Since I don't use this feature, I always return an empty string instead, but the function is there for use.
