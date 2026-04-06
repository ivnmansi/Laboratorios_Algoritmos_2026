set terminal png size 800,500
set output "plots/plot_f1_f3.png"

set title  "Comparación f1 (O(n)), f2 (O(3n)), f3 (O(10n))"
set xlabel "n"
set ylabel "Tiempo (segundos)"

# CSV usa coma como separador
set datafile separator ","
  
set grid  
set key left top  
  
plot "db/comparar_Ns.csv" using 1:2 with linespoints title "f1", \
     "db/comparar_Ns.csv" using 1:3 with linespoints title "f2", \
     "db/comparar_Ns.csv" using 1:4 with linespoints title "f3"