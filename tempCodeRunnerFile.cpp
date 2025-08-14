    while(ans > 0 ){
         int digit = ans % 10 ;
        if(digit == 1){
       finalans = finalans + (0 * place2) ;
        }
        else if(digit == 0){
        finalans = finalans  + (1 * place2) ;
        }
         ans = ans / 10 ;
         place2 = place2 * 10 ;
        }