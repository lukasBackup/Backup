Dette er ikke sikkert men vigtigt at spørge hvad spørger man ind til når man snakker sikkerhed, hvad for en form for sikkerhed snakker vi om?
```c
void foo () {
  int x = readNumber ();

  int * x_buffer = ( int *) malloc (32);
  int * y_buffer = ( int *) malloc (32);

  if ( x > 42) { x_buffer [0] = x ; }

  uint64_t t1 = get_cycles () ;
   int z = y_buffer [0];
   uint64_t t2 = get_cycles () ;

   printf ( " Time delta = % lu ; read y = % d \ n " ,
   t2 - t1 , z ) ;
 
```

