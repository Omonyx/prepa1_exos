let merge l1 l2 = 
        let rec aux l1 l2 lacc = 
                match (l1, l2) with
                | ([], _) -> (List.rev lacc) @ l2
                | (_, []) -> (List.rev lacc) @ l1
                | (h1::t1, h2::t2) when h1 < h2 -> aux t1 l2 (h1::lacc)
                | (h1::t1, h2::t2) -> aux l1 t2 (h2::lacc)
        in aux l1 l2 [];;
let split l n = 
        let rec aux l n lacc = 
                match (l, n) with
                | ([], _) -> (List.rev lacc, [])
                | (_, 0) -> (List.rev lacc, l)
                | (h::t, _) -> aux t (n - 1) (h::lacc)
        in aux l n [];;
let rec merge_sort l = 
        match l with
        | [] -> []
        | [_] -> l
        | _ -> 
                        let (l1, l2) = split l ((List.length l) / 2) in 
                        let sorted_l1 = merge_sort l1 in
                        let sorted_l2 = merge_sort l2 in 
                        merge sorted_l1 sorted_l2;;

let _ = List.iter (Printf.printf "%d ") (merge_sort [25; 55; 37; 69; 9; 28; 159; -513; 1998; 88; 67; 12; 98]);;
Printf.printf "\n";

