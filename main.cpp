#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const int bancos = 3;
    const int anios = 3;
    float tasas[bancos][anios];
    float promedios[bancos];
    float rendimientoAnual[bancos]; // guardo resultados para 3a
    float rendimientosTrimestrales[bancos]; // guardo resultados para 3b
    float rendimientoInvirtiendoPorMes[bancos]; // para punto 3c;
    string nombresBancos[bancos]= {"Provincia", "Nacion", "Hipotecario"};
    int aux = 0;
    float mayor = 0;
    int mejorBanco = 0;

// 1
// pedir al usuario que ingrese los valores históricos de los plazos fijos anuales  (%)
// de los ultimos años (3) para cada banco (3)
 for(int i=0;i<bancos; i++){
     cout << "Ingrese las tasas anuales de los ultimos 3 años para el Banco " << nombresBancos[i] << ":\n";
       for (int j=0; j < anios; j++) {
            cout << "Anio " << j + 1 + 2021 << ": ";
            cin >> tasas[i][j];
        }
 }
 // muestro datos
cout << fixed << setprecision(2);
    cout << "\nTASAS ANUALES HISTORICAS (%)\n";
    cout << "---------------------------------------------\n";
    cout << left << setw(15) << "Banco";
    for (int j = 0; j < anios; j++) {
        cout << setw(10) << ("Año " + to_string(2021 + j));
    }
    cout << endl;
    cout << "---------------------------------------------\n";

    for (int i = 0; i < bancos; i++) {
        cout << left << setw(15) << nombresBancos[i];
        for (int j = 0; j < anios; j++) {
            cout << setw(10) << tasas[i][j];
        }
        cout << endl;
    }

    cout << "---------------------------------------------\n";

// GPT dice sobre el punto 1:
// En este contexto académico (un trabajo de análisis de datos básico),
//no se refiere a montos de dinero, sino a las tasas de interés anuales (%) que ofrecieron los bancos en los últimos 3 años.


// 2
// calculo promedios
    for(int i=0; i<bancos;i++){
    float sumaPorcentajes = 0;
    for(int j = 0; j < anios; j++){
        sumaPorcentajes += tasas[i][j];
    }
    promedios[i] = sumaPorcentajes / anios;
    }
    // Mostrar promedios
    cout << "\nPromedio de tasas anuales:\n";
    for (int i = 0; i < bancos; i++) {
        cout << nombresBancos[i] << ": " << promedios[i] << "%" << endl;
    }

// 3 - Determinar conveniencia
//a- Inversión por un año completo con la tasa anual promedio
// formula de monto final:
// Monto final = Capital inicial × (1 + Tasa Promedio / 100)
// Rendimiento = Monto final - Capital inicial

 cout << "Inversion por un anio completo con la tasa anual promedio" << endl;
 // Guardo rendimientos anuales
 for(int i = 0; i < bancos; i++){
    cout << "Banco " << nombresBancos[i]  << endl;
    float montoFinal = 0;
    montoFinal = 850000 * (1 + promedios[i] / 100);
    rendimientoAnual[i]  = montoFinal - 850000;

     cout << "   Tasa promedio: " << promedios[i] << "%" << endl;
    cout << "   Monto final: $" << montoFinal << endl;
    cout << "   Ganancia: $" << rendimientoAnual[i] << "\n" << endl;

 }
   // Determino el banco más conveniente, comparando valores
    mayor = rendimientoAnual[0];
    mejorBanco = 0;
    for (int i = 1; i < bancos; i++) {
        if (rendimientoAnual[i] > mayor) {
            mayor = rendimientoAnual[i];
            mejorBanco = i;
        }
    }
    //Muestro LA MEJOR opcion (no me pide ordenar de mejor a peor):
     cout << "\n----------------------------------------------------------\n";
    cout << "La mejor opcion es invertir en el Banco " << nombresBancos[mejorBanco]
         << " con una ganancia de $" << mayor << " en un anio.\n";

    // b-Inversión por trimestres, calculando el rendimiento y
    //  reinvirtiendo el capital ganado al finalizar cada trimestre

    for(int i=0;i<bancos;i++){
        cout << "Banco " << nombresBancos[i]  << endl;
        float montosFinalTrimestre[4];
        float rendimientoAnio = 0;
        float tasaTrimestral = promedios[i]/4;
        montosFinalTrimestre[0] =  850000 * (1 + tasaTrimestral / 100);
        for(int j=1;j<4;j++){
        montosFinalTrimestre[j] =  montosFinalTrimestre[j-1] * (1 + tasaTrimestral / 100);
        }
      rendimientoAnio = montosFinalTrimestre[3] - 850000;
      rendimientosTrimestrales[i] = rendimientoAnio;
      cout << "Invirtiendo por trimestres, la ganancia es de $ " << rendimientoAnio << " al final de anio"  << endl;
    }
    mayor = rendimientosTrimestrales[0];
    mejorBanco = 0;
    for (int i = 1; i < bancos; i++) {
        if (rendimientosTrimestrales[i] > mayor) {
            mayor = rendimientosTrimestrales[i];
            mejorBanco = i;
        }
    }
    //Muestro LA MEJOR opcion (no me pide ordenar de mejor a peor):
     cout << "\n----------------------------------------------------------\n";
    cout << "La mejor opcion para invertir por trimestres es en el Banco " << nombresBancos[mejorBanco]
         << " con una ganancia de $" << mayor << " en un anio.\n";

    // c- Inversión por meses
     for(int i=0;i<bancos;i++){
          cout << "Banco " << nombresBancos[i]  << endl;
          float tasaMensual = promedios[i]/12;
          float montosFinalMes[12];
          float rendimientoAnio = 0;
         montosFinalMes[0] =  850000 * (1 + tasaMensual / 100);
        for(int j=1;j<12;j++){
        montosFinalMes[j] =  montosFinalMes[j-1] * (1 + tasaMensual / 100);
        }
        rendimientoAnio = montosFinalMes[11] - 850000;
        rendimientoInvirtiendoPorMes[i] = rendimientoAnio;
        cout << "Invirtiendo por mes, la ganancia es de $ " << rendimientoAnio << " al final de anio" << endl;
     }
    mayor = rendimientoInvirtiendoPorMes[0];
    mejorBanco = 0;
    for (int i = 1; i < bancos; i++) {
        if (rendimientoInvirtiendoPorMes[i] > mayor) {
            mayor = rendimientoInvirtiendoPorMes[i];
            mejorBanco = i;
        }
    }
       //Muestro LA MEJOR opcion (no me pide ordenar de mejor a peor):
     cout << "\n----------------------------------------------------------\n";
    cout << "La mejor opcion para invertir por mes es en el Banco " << nombresBancos[mejorBanco]
         << " con una ganancia de $" << mayor << " en un anio.\n";

    return 0;
}
