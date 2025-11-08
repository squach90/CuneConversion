#include <stdio.h>
#include <string.h>
#include "../includes/choiceMaker.h"
#include "../includes/conversion.h"

int main() {
    int intChoosen;
    const char *groups[] = {Distance, Weight, LiquidVolume, SolidVolume, Temperature, Pression, Speed};
    char titleBuffer[50];

    const char *Groups = choice_from_array("Imperial to Metric", groups, 7); // to m/s

    // -- Determine units and conversion table --
    const char **units = NULL;
    const double *conversion = NULL;
    int unitCount = 0;

    if (strcmp(Groups, Distance) == 0) {
        units = DistanceUnits;
        conversion = DistanceConversion;
        unitCount = 5;
    } else if (strcmp(Groups, Weight) == 0) {
        units = WeightUnits;
        conversion = WeightConversion;
        unitCount = 3;
    } else if (strcmp(Groups, LiquidVolume) == 0) {
        units = LiquidVolumeUnits;
        conversion = LiquidVolumeConversion;
        unitCount = 4;
    } else if (strcmp(Groups, SolidVolume) == 0) {
        units = SolidVolumeUnits;
        conversion = SolidVolumeConversion;
        unitCount = 3;
    } else if (strcmp(Groups, Temperature) == 0) {
        units = TemperatureUnits;
        conversion = TemperatureConversion; // special formule
        unitCount = 1;
    } else if (strcmp(Groups, Pression) == 0) {
        units = PressionUnits;
        conversion = NULL; // can add later
        unitCount = 3;
    } else if (strcmp(Groups, Speed) == 0) {
        units = SpeedUnits;
        conversion = SpeedConversion;
        unitCount = 2;
    }

    const char **metricUnits = NULL;

    if (strcmp(Groups, Distance) == 0) {
        metricUnits = DistanceMetricUnits;
    } else if (strcmp(Groups, Weight) == 0) {
        metricUnits = WeightMetricUnits;
    } else if (strcmp(Groups, LiquidVolume) == 0) {
        metricUnits = LiquidVolumeMetricUnits;
    } else if (strcmp(Groups, SolidVolume) == 0) {
        metricUnits = SolidVolumeMetricUnits;
    } else if (strcmp(Groups, Temperature) == 0) {
        metricUnits = TemperatureMetricUnits;
    } else if (strcmp(Groups, Speed) == 0) {
        metricUnits = SpeedMetricUnits;
    }

    // -- Dinamics title --
    sprintf(titleBuffer, "%s Units", Groups); 
    const char *baseUnit = choice_from_array(titleBuffer, units, unitCount);

    // -- Ask for num --
    printf("Type a number: ");
    scanf("%d", &intChoosen);

    // -- Find index of selected unit --
    int index = 0;
    for (int i = 0; i < unitCount; i++) {
        if (strcmp(baseUnit, units[i]) == 0) {
            index = i;
            break;
        }
    }

    // -- Convert to metric --
    double metric = 0;
    if (strcmp(Groups, Temperature) == 0) {
        metric = (intChoosen - 32) / 1.8; // ºF to ºC
    } else if (conversion != NULL) {
        metric = intChoosen * conversion[index];
    }

    // -- Output --
    printf("You entered: %d %s\n", intChoosen, baseUnit);
    if (conversion != NULL || strcmp(Groups, Temperature) == 0) {
        printf("Equivalent in metric: %.4f %s\n", metric, metricUnits[index]);
    }

    return 0;
}
