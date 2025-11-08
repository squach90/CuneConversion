#include "../includes/conversion.h"

// == Groups ==
const char *Distance = "📏 Distance";
const char *Weight = "⚖️ Weight";
const char *LiquidVolume = "💧 Volume (Liquid)";
const char *SolidVolume = "🧱 Volume (Solid)";
const char *Temperature = "🌡️ Temperature";
const char *Pression = "💨 Pression";
const char *Speed = "🏎️ Speed";

// == Units arrays ==
const char *DistanceUnits[] = { "⛵ Nautical Mile", "🛣️ Mile", "🏡 Yard", "🦶 Foot", "🤌 Inch" };
const char *WeightUnits[]   = { "🚛 Ton (US)", "⚖️ Pound", "🧂 Ounce" };
const char *LiquidVolumeUnits[] = { "🛢️ Barrel", "🚰 Gallon", "🥤 Cup", "🥄 TableSpoon (tbsp)" };
const char *SolidVolumeUnits[] = { "🧊 Cubic Inch", "📦 Cubic Foot", "🧱 Cubic Yard" };
const char *TemperatureUnits[] = { "🌞 Fahrenheit" };
const char *PressionUnits[] = { "🧱 PSI", "🌡️ InHg", "☁️ Atmosphere" };
const char *SpeedUnits[] = { "🚗 MPH", "🦶 Feet per second" };

// == Metric unit labels ==
const char *DistanceMetricUnits[] = { "meters", "meters", "meters", "meters", "meters" };
const char *WeightMetricUnits[] = { "kg", "kg", "kg" };
const char *LiquidVolumeMetricUnits[] = { "litres", "litres", "litres", "litres" };
const char *SolidVolumeMetricUnits[] = { "m3", "m3", "m3" };
const char *TemperatureMetricUnits[] = { "°C" };
const char *SpeedMetricUnits[] = { "m/s", "m/s" };

// == Conversion arrays ==
const double DistanceConversion[] = { 1852.0, 1609.344, 0.9144, 0.3048, 0.0254 };
const double WeightConversion[]   = { 907.18474, 0.45359237, 0.0283495 };
const double LiquidVolumeConversion[] = { 119.240471196, 3.78541, 0.24, 0.0147868 };
const double SolidVolumeConversion[]  = { 1.6387e-5, 0.0283168, 0.764555 };
const double TemperatureConversion[]  = { 0 }; // special
const double SpeedConversion[]        = { 0.44704, 0.3048 };
