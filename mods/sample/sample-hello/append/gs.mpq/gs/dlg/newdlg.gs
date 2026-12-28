true[/newdlg /medium_bf /yellow_cityfont /button /additem /free_object /getdialogdict]{knownanywhere? and}forall
{newdlg type /integertype eq{newdlg getdialogdict type /dicttype eq{
newdlg getdialogdict dup /allocate_objects known exch dup /free_objects known exch /newgame_additems known and and{
userdict begin /sample_hello 8 dict def end
sample_hello begin
/menu newdlg getdialogdict def
/alloc menu /allocate_objects get def
/free menu /free_objects get def
/items menu /newgame_additems get def
/sign -1 def
menu begin
/allocate_objects{sample_hello /alloc get exec /medium_bf knownanywhere?{sample_hello begin /sign medium_bf"Mod on"yellow_cityfont button def end}if}def
/free_objects{sample_hello begin sign -1 ne{/sign free_object /sign -1 def}if end sample_hello /free get exec}def
/newgame_additems{sample_hello /items get exec sample_hello /sign get -1 ne{newdlg sample_hello /sign get 232 40{}{}{}additem pop}if}def
end
end
}if}if}if}if
