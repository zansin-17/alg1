#include<stdio.h>

int main()
{
  int i,n,k,l=0, r=0; // l=<P<r
  scanf("%d %d", &n, &k);
  int w[n];
  
    for(i=0; i<n; ++i)
      {
        scanf("%d", &w[i]);
        r+=w[i];
      }
    
    while(r-l>1)
      {
        int m=(l+r)/2, judge=1, nk=1, cap=0; 
        for(i=0; i<n; ++i)
	  {
            if(cap+w[i]<=m)
	      {
		cap+=w[i];
	      }
	    else
	      {
                nk++;
	       
                if(w[i]<=m)
		  {
                    cap = w[i];
		    
		  }
		else
		  {
                    judge = 0;
                    break;
		  }
	      }
	    
	  }

        if(nk>k) judge = 0;

        if(judge==1) r = m;

        else l = m;

      }
    printf("%d\n", l+1);
    return 0;

}
