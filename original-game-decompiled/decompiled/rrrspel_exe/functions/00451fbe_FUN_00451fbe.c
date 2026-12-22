
/* ==== FUN_00451fbe @ 00451fbe ==== 
 * signature: undefined4 __cdecl FUN_00451fbe(int param_1)
 * body: 00451fbe-00452040
 */

undefined4 __cdecl FUN_00451fbe(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = FUN_00453160(&DAT_0050ce28,param_1);
  pfVar2 = (float *)(iVar1 + 0x5c);
  iVar1 = FUN_00453160(&DAT_0050ce28,param_1);
  FUN_00452cb0((void *)(iVar1 + 0x50),pfVar2);
  iVar1 = FUN_00453160(&DAT_0050ce28,param_1);
  pfVar2 = (float *)(iVar1 + 0x68);
  iVar1 = FUN_00453160(&DAT_0050ce28,param_1);
  FUN_00452cb0((void *)(iVar1 + 0x74),pfVar2);
  return 0;
}


