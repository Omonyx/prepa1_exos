let rec hanoi n td ti tf k = 
        if n = 0 then
                (*Printf.printf "%d -> %d\n" td tf*)
                k + 1
        else
                (
                        hanoi (n - 1) td tf ti k + hanoi (n - 1) ti td tf k;
                        (*Printf.printf "%d -> %d\n" td tf;*)
                );;

Printf.printf "%d\n" ((hanoi 4 1 2 3 0) - 1);;

