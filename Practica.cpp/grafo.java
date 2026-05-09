import java.util.*;
public class grafo{
    static Scanner sc = new Scanner(System.in);
    static int n;
    public static void main(String args[]){
        n = sc.nextInt();
        int m1 = sc.nextInt();
        int [][] grafo1 = crearGrafo(n, m1);
        int[] perm = new int[n];
        int[] automorfismo = buscarMapeo(grafo1, grafo1);
        
        if(automorfismo.length > 0){
            System.out.println("El grafo si es automorfico");
            imprimirMapeo(automorfismo);
        }else{
            System.out.println("El grafo no es automorfico");
            int n2 = sc.nextInt();
            int m2 = sc.nextInt();
            if(n != n2 || m1 != m2){
                System.out.println("Los garfos no son isomorfos");
                return;
            }
            int[][] grafo2 = crearGrafo(n2, m2);
            int[] isomorfismo = buscarMapeo(grafo1, grafo2);
            if(isomorfismo.length > 0){
                System.out.println("Los grafos si son isomorfos");
                imprimirMapeo(isomorfismo);
            }else{
                System.out.println("Los grafos no son isomorfos");
            }
        }
    }
    public static int[][] crearGrafo(int n, int m){
        int [][] matriz = new int[n][n];
        for(int i = 0; i < m; i++){
            int nodo1 = sc.nextInt();
            int nodo2 = sc.nextInt();
            matriz[nodo1][nodo2] = 1;
            matriz[nodo2][nodo1] = 1;
        }
        return matriz;
    }
    public static int[] buscarMapeo(int [][] matriz1, int[][] matriz2){
        int[] perm = new int[n];
        for (int i = 0; i < n; i++){
            perm[i] = i;
        }
        int[] original = perm.clone();
        ArrayList<int[]> resultado = new ArrayList<>();
        recursivo(perm, 0, matriz1, matriz2, resultado, original);
        if(!resultado.isEmpty()){
            return resultado.get(0);
        }else{
            return new int[0];
        }
    }    
    public static void recursivo(int[]perm, int inicio, int[][]m1, int [][]m2, ArrayList<int[]> resultado, int[] original){
        if(!resultado.isEmpty()) return;
        if(inicio == n){
            if(validar(perm, m1, m2)){
                if(m1 == m2){
                    if(!Arrays.equals(original, perm)){
                        resultado.add(perm.clone());
                    }    
                }else{
                    resultado.add(perm.clone());
                }
            }
            return;
        }
        for(int i = inicio; i < n; i++){
            if(grados(m1, inicio) == grados(m2, perm[i])){
                intercambio(perm, inicio, i);
                recursivo(perm, inicio + 1, m1, m2, resultado, original);
                intercambio(perm, inicio, i);
            }
        }
        
    }
    public static boolean validar(int[] perm, int[][] m1, int[][] m2){
        boolean valido = true;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(m1[i][j] != m2[perm[i]][perm[j]]){
                    valido = false;
                }
            }
        }
        return valido;
    }
    public static int grados(int[][] m, int nodo){
        int grados = 0;
        for(int j = 0; j < m.length; j++){
            if(m[nodo][j] == 1) grados++;
            }
        return grados;
    }
    public static void intercambio(int[] perm, int i, int j){
        int temporal = perm[i];
        perm[i] = perm[j];
        perm[j] = temporal;
    }
    public static void imprimirMapeo(int[] perm){
        System.out.print("f = { ");
        for(int i = 0; i < perm.length; i++){
            System.out.print(i + "-->" + perm[i] + (i < perm.length - 1 ? ", ":""));
        }    
        System.out.println(" }");
    }
}