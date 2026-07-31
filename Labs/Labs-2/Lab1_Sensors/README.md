<img src="https://github.com/ee209-2020class/ee209-2020class.github.io/blob/master/ExtraInfo/logo.png">

# Lab 1 Notes

Keep a digital log of your work using the readme file where appropriate.
For Q1.3, the voltage sources need to be changed. The question does not specify whether sine or cosine is used so we will use a sine wave for all 3 parts. For the sources, we need to convert from RMS values to correct amplitude values. The sine wave for the voltage sources should have amplitude of 14*sqrt(2) = 19.8. The sine wave for the current source in the circuit with the capacitor should have amplitude of 1.11 * sqrt(2) = 1.569.

When modelled without resistors, we can tell steady state is not reached for the inductor circuit and capacitor circuit because the offset of voltages keeps changing.

For Q2.2 when trying to get the reactive power, look at the maximum power across the inductor. NOt quite sure how to meausre apparent power, so tried to calculate it using s = sqrt(Q^2 + P^2).

Team meeting notes:
date: 31st of July
* For Q4.3, Kris suggested that higher resistances should have lower power dissipation due to the formula p = V^2/R and the combine voltage across Ra and Rb remains unchanged.
* We decided that resistors in the kilo ohms range will be the best for Ra and Rb, resistors in the kilo ohm range provide sufficient signal to noise ratio and are resistant to sensitivity, power dissipation from kilo-ohm range resistors should also be acceptably low. Resistors in the kilo-ohm range are also easy to access.
* For the shunt resistance, we decided 0.5ohms would be a good value as it provides sufficient signal to noise ratio while sitting comfortably below the 200mW power dissipation limit. We can also easily make a 0.5ohm equivalent resistance with 2 1 ohm resistors in parallel. 
* We compared our results for theoretical calculations and simulations value to make sure we all did the questions correctly.
