set terminal png size 800,500
set datafile separator ","
set xlabel "n"
set ylabel "Tiempo (segundos)"
set grid  
set key left top  

# ----- F1, F2, F3 -----
set output "plots/plot_f1_f2_f3.png"
set title  "Comparación f1 (O(n)), f2 (O(3n)), f3 (O(10n))"

plot "db/comparar_Ns.csv" using 1:2 with linespoints title "f1", \
     "db/comparar_Ns.csv" using 1:3 with linespoints title "f2", \
     "db/comparar_Ns.csv" using 1:4 with linespoints title "f3"

# ----- F1 - F5 -----
set output "plots/plot_f1_a_f5.png"
set title  "Comparación f1 a f5"

plot "db/comparar_Ns.csv" using 1:2 with linespoints title "f1", \
     "db/comparar_Ns.csv" using 1:3 with linespoints title "f2", \
     "db/comparar_Ns.csv" using 1:4 with linespoints title "f3", \
     "db/comparar_Ns.csv" using 1:5 with linespoints title "f4", \
     "db/comparar_Ns.csv" using 1:6 with linespoints title "f5"

# ----- F4, F5 -----

set output "plots/plot_f4_f5.png"
set title  "Comparación f4 y f5"

plot "db/comparar_Ns.csv" using 1:5 with linespoints title "f4", \
     "db/comparar_Ns.csv" using 1:6 with linespoints title "f5"