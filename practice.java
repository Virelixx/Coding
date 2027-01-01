import java.util.Arrays;
public class practice {
     public static void main(String[] args) {
      
      
       int[] arr = {1,2,4,7,7,5};
       Arrays.sort(arr);
       int slargest = -1;
       int n = arr.length;
       int largest = arr[n-1];
       for(int i=n-2;i>=0;i--)
       {
            if(arr[i]!=largest){
                slargest = arr[i];
                break;
            }
       }
       System.out.println(slargest);

   }
}

