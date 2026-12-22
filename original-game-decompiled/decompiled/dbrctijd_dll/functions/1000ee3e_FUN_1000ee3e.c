
/* ==== FUN_1000ee3e @ 1000ee3e ==== 
 * signature: undefined4 __fastcall FUN_1000ee3e(undefined4 param_1, undefined2 param_2)
 * body: 1000ee3e-1000ee3f
 */

undefined4 __fastcall FUN_1000ee3e(undefined4 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  char *in_EAX;
  char cVar2;
  int unaff_EBP;
  
  uVar1 = SUB41(in_EAX,0);
  out(param_2,uVar1);
  cVar2 = (char)param_2;
  *in_EAX = *in_EAX + cVar2;
  out(param_2,uVar1);
  *in_EAX = *in_EAX + cVar2;
  out(param_2,uVar1);
  *in_EAX = *in_EAX + cVar2;
  return *(undefined4 *)(unaff_EBP + 8);
}


