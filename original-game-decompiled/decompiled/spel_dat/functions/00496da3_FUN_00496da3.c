
/* ==== FUN_00496da3 @ 00496da3 ==== 
 * signature: int __cdecl FUN_00496da3(int param_1)
 * body: 00496da3-00496dec
 */

int __cdecl FUN_00496da3(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00540bec = 1;
                    /* WARNING: Could not recover jumptable at 0x00496dbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00540bec = 1;
                    /* WARNING: Could not recover jumptable at 0x00496dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00540bcc;
  }
  DAT_00540bec = (uint)bVar2;
  return param_1;
}


