
# Maximum Ice Cream Bars - Ice Cream Selection System

## Overview

The **Ice Cream Selection System** is a simple, interactive, console-based application written in C++. It allows users to set a budget, select ice cream bars, choose sizes, pick a serving style (cup or cone), and add optional extra toppings while managing their budget in real-time.

## Features

* **Budget Management:** Users enter an initial budget, and the system automatically checks if they have enough funds before allowing any selection.
* **Flavor & Size Customization:**
* Offers multiple ice cream flavors (Chocolate, Vanilla, Strawberry, Kulfa, and Strawberry-Vanilla Combo).
* Allows size selection (Small, Medium, Large), each adding a specific extra cost to the base price.


* **Serving & Toppings:**
* Option to choose between a **Cup** or **Cone** serving style.
* Option to add extra toppings for an additional Rs 100 if budget permits.


* **Dynamic Cart & Summary:** Tracks selected items and displays a remaining balance along with a final receipt summary.


## Menu Options & Pricing

### Ice Cream Flavors

* **Chocolate:** Rs 190
* **Vanilla:** Rs 100
* **Strawberry:** Rs 130
* **Kulfa:** Rs 160
* **Strawberry-Vanilla Combo:** Rs 270

### Size Options

* **Small:** Extra Rs 40
* **Medium:** Extra Rs 50
* **Large:** Extra Rs 60

### Add-ons

* **Extra Topping:** Extra Rs 100

## Program Structure

The program is built in C++ using `vector` structures:

* **`IceCreamBar` Structure:** Stores the flavor name and base price.
* **`SizeOption` Structure:** Stores size details and associated extra costs.

