
/* ==== FUN_0042c470 @ 0042c470 ==== 
 * signature: undefined __cdecl FUN_0042c470(undefined4 param_1)
 * body: 0042c470-0042c54f
 */

void __cdecl FUN_0042c470(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  DAT_00500196 = param_1;
  switch(param_1) {
  case 0:
    DAT_005001ba = 0;
    DAT_005001b6 = 1;
    DAT_005005e0 = 1;
    return;
  case 1:
    DAT_005001ba = 0;
    FUN_0041d4c0(2,thunk_FUN_0041da10,FUN_0041da80,FUN_0041da90,unaff_retaddr);
    return;
  case 2:
    DAT_005001ba = 0;
    return;
  case 3:
    DAT_005001ba = 1;
    FUN_0041d4c0(4,FUN_0041bf90,FUN_0041c0d0,FUN_0041c180,unaff_retaddr);
    return;
  case 4:
    DAT_005001b6 = 0;
    DAT_005005e0 = 0;
    DAT_00500192 = 0;
    return;
  case 6:
    DAT_005001ba = 1;
    FUN_0041d4c0(0xc,FUN_0041cea0,FUN_0041d120,FUN_0041d260,unaff_retaddr);
    return;
  case 8:
    DAT_005001ba = 1;
    FUN_0041d4c0(0xb,FUN_0041bdf0,FUN_0041be60,FUN_0041bed0,unaff_retaddr);
  }
  return;
}


