let show_arr arr = 
        let len = Array.length arr in 
        (
                assert(len > 0);
                for i = 0 to (len - 1)
                do
                        Printf.printf "%d " arr.(i)
                done
                ;
                Printf.printf "\n"
        );;
let seq n = 
        assert(n >= 0);
        let tab = (Array.make (n + 1) 0) in 
        for i = 0 to n
        do
                tab.(i) <- i
        done
        ;
        tab;;
let subarray v n p = 
        assert(n > 0 && p >= 0 && (p + n) <= Array.length v);
        let tab = (Array.make n v.(0)) in 
        for i = 0 to (n - 1)
        do
                tab.(i) <- v.(i + p)
        done
        ;
        tab;;
let rev1 arr =
        let len = Array.length arr in 
        (
                assert(len > 0);
                let tab = (Array.make len arr.(0)) in 
                for i = len - 1 downto 0
                do
                        tab.(len - 1 - i) <- arr.(i)
                done
                ;
                tab
        );;
let rev2 arr = 
        let len = Array.length arr in 
        (
                assert(len > 0);
                for i = len - 1 downto 0
                do
                        let temp = arr.(len - 1 - i) in
                        arr.(len - 1 - i) <- arr.(i);
                        arr.(i) <- temp
                done
        );;
let posmin arr = 
        assert(Array.length arr > 0);
        let min = ref (0, arr.(0)) in 
        for i = 0 to (Array.length arr) - 1
        do
                if snd !min > arr.(i) then 
                        min := (i, arr.(i)) (* on pourrait faire min |> fst := i; min |> snd := arr.(i) (a condition de declarer let min (ref 0, ref arr.(0))) *)
        done
        ;
        !min;;

(*
let min = posmin (seq 10) in Printf.printf "Min's index : %d\nValue : %d\n" (fst min) (snd min);;
let min = posmin [|2; 5; 6; 8; 9; 5; 0; 1; 2; 4; 7; -2; 9; 6; 5; 10; 2; 23; 56; 1|] in Printf.printf "Min's index : %d\nValue : %d\n" (fst min) (snd min);;
*)

(*
show_arr (rev1 (seq 10));;
show_arr (rev1 (seq 25));;
*)

(*
show_arr (subarray (seq 20) 16 6);; (* 16 + 6 = 22 > 21 donc le assert bloc *)
show_arr (subarray (seq 15) 12 3);;
show_arr (subarray (seq 10) 5 6);;
*)

(*
show_arr (seq 10);;
show_arr (seq 15);;
*)

