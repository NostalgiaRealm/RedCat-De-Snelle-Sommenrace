
/* ==== FUN_00402bd2 @ 00402bd2 ==== 
 * signature: undefined __register FUN_00402bd2(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bd2-00402bd3
 */

void FUN_00402bd2(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_00410004) {
    UStack_4 = param_2;
    RaiseException(0xeedfae2,0,1,&UStack_4);
  }
  return;
}


