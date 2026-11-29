int dividir(double a, double b, double *resultado) {
    if (b == 0) {
        return 0;
    }

    *resultado = a / b;
    return 1;
}
