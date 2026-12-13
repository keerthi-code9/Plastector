## Project Overview

Aquatic Microplastic Detection is an experimental prototype designed to study changes in underwater light intensity using an ESP32, an LDR sensor, and a laser light source.

The system observes variations in light intensity when particles are present in a water sample.

## Objectives

- Develop a low-cost optical sensing prototype.
- Study changes in light intensity caused by suspended particles in water.
- Interface an LDR sensor with an ESP32.
- Display sensor readings through the Arduino IDE Serial Monitor.
- Explore the potential of optical methods for aquatic pollution monitoring.

## Components Used

- ESP32 Development Board
- LDR (Light Dependent Resistor)
- Laser diode / LED light source
- 10kΩ resistor
- Breadboard and jumper wires
- Transparent water container

## Working Principle

A light source is directed through a water sample, while an LDR sensor measures the received light intensity. Changes in the sensor readings are observed when particles are introduced into the water.

The ESP32 reads the analog output of the LDR and displays the readings on the Serial Monitor.

## Current Project Status

The project is an experimental prototype for observing optical intensity variations in water samples. It is not yet a validated system for identifying or measuring microplastic concentration.

## Future Improvements

- Improve the optical sensing arrangement.
- Test with different particle types and concentrations.
- Calibrate the sensor using controlled water samples.
- Explore more accurate optical sensors and signal-processing methods.

## Limitations

The current setup measures changes in transmitted light intensity. It cannot independently identify microplastics or distinguish them from other suspended particles, bubbles, or impurities.
