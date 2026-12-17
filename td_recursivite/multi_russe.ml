let mult_russe p q = 
        let rec aux p q add = 
                if p = 1 then
                        q + add
                else if p mod 2 = 0 then 
                        aux (p / 2) (2 * q) add
                else
                        aux (p / 2) (2 * q) (add + q)
        in aux p q 0;;

Printf.printf "%d\n" (mult_russe 13 29);;

