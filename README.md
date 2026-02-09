# LDR Integration with Arduino UNO R4 WiFi

This project demonstrates how to interface an LDR (Light Dependent Resistor) with the Arduino UNO R4 WiFi to measure light intensity levels.

## Hardware Requirements

- Arduino UNO R4 WiFi
- LDR (Light Dependent Resistor)
- Breadboard
- Jumper wires

## Pin Configuration

| Component | Arduino Pin | Description |
|-----------|-------------|-------------|
| LDR Signal | A0 | Analog input pin for reading LDR values |
| LDR VCC | 5V | Power supply |
| LDR GND | GND | Ground connection |

## Circuit Connection

The LDR is connected in a voltage divider configuration:

1. Connect one terminal of the LDR to 5V
2. Connect the other terminal of the LDR to A0 and one end of the 10kΩ resistor
3. Connect the other end of the 10kΩ resistor to GND

## Workflow

### Setup Phase
1. Initialize serial communication at 9600 baud rate
2. Configure pin A0 as INPUT
3. Perform initial analog read from the LDR pin

### Loop Phase
1. Read the analog value from the LDR (0-1023 range)
2. Map the raw value to a percentage (0-100%)
3. Print both raw value and light percentage to the serial monitor
4. Wait 300ms before the next reading

## How to Use

### Build and Upload

1. Connect your Arduino UNO R4 WiFi to your computer via USB
2. Build the project:
   ```bash
   platformio run
   ```
3. Upload the code:
   ```bash
   platformio run --target upload
   ```

### Monitor Output

Open the serial monitor to view the readings:
```bash
platformio device monitor
```

Or use PlatformIO's built-in serial monitor in VS Code.

## Expected Output

The serial monitor will display readings in the following format:

```
LDR Value: 512 Light Percent: 50
LDR Value: 768 Light Percent: 75
LDR Value: 256 Light Percent: 25
```

- **LDR Value**: Raw analog reading (0-1023)
  - Higher values = More light
  - Lower values = Less light
- **Light Percent**: Mapped percentage value (0-100%)
  - 100% = Maximum light detected
  - 0% = Minimum/no light detected

## How It Works

The LDR's resistance decreases when exposed to light and increases in darkness. In the voltage divider circuit:
- More light → Lower LDR resistance → Higher voltage at A0 → Higher analog reading
- Less light → Higher LDR resistance → Lower voltage at A0 → Lower analog reading

The Arduino reads this varying voltage on pin A0 and converts it to a digital value between 0-1023, which is then mapped to a 0-100% scale for easier interpretation.

## Troubleshooting

- **No readings**: Check connections and ensure the LDR is properly seated
- **Values stuck at 0 or 1023**: Verify the resistor value (should be 10kΩ)
- **Unstable readings**: Add a small capacitor (0.1µF) across the LDR terminals to filter noise

## License

This project is open source and available for educational purposes.
