let genere_list_aleatoire_term n a b = 
        Random.self_init ();
        let rec aux n a b l = 
                match n with
                | 0 -> l
                | _ -> aux (n - 1) a b ((Random.int (abs (a - b)))::l)
        in aux n a b [];;
let insere_term l n = 
        let rec aux l n lacc passed = 
                match l with
                | [] when passed -> List.rev lacc
                | [] -> List.rev (n::lacc)
                | h::t when (h > n && not passed) -> aux t n (h::(n::lacc)) true
                | h::t -> aux t n (h::lacc) (if passed then true else false)
        in aux l n [] false;;
let tri_insertion_term l = 
        List.iter (Printf.printf "%d ") l;
        Printf.printf "\n";
        let rec aux l lacc = 
                match l with
                | [] -> lacc
                | h::t -> aux t (insere_term lacc h)
        in aux l [];;

(*
let _ = List.iter (Printf.printf "%d ") (genere_list_aleatoire_term 10 0 9);;
Printf.printf "\n";;
*)

(*
let _ = List.iter (Printf.printf "%d ") (insere_term [1; 2; 3; 4; 6; 7; 8; 9] 10);;
Printf.printf "\n";;
*)

(*
let _ = List.iter (Printf.printf "%d ") (tri_insertion_term (genere_list_aleatoire_term 10 0 9));;
Printf.printf "\n";;
*)

