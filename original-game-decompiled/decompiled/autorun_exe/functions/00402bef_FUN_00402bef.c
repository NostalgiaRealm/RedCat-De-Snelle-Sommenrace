
/* ==== FUN_00402bef @ 00402bef ==== 
 * signature: undefined FUN_00402bef(void)
 * body: 00402bef-00402bef
 */

undefined4 FUN_00402bef(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if (1 < DAT_00410004) {
    UStack_8 = param_2;
    RaiseException(0xeedfae3,0,2,&UStack_8);
  }
  return uStack_4;
}


