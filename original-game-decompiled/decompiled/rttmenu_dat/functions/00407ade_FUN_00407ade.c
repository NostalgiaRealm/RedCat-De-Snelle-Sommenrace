
/* ==== FUN_00407ade @ 00407ade ==== 
 * signature: int __stdcall FUN_00407ade(void)
 * body: 00407ade-00407b6c
 */

int FUN_00407ade(void)

{
  int iVar1;
  
  iVar1 = FUN_00407abb(DAT_00472088);
  if (DAT_00472088 != iVar1) {
    FUN_00406b65();
    FUN_00406d56();
    FUN_00406cff((&DAT_0046f920)[iVar1 * 0x44]);
    FUN_0040691e();
    FUN_0040682d(DAT_0045b0c8,'\x01');
    DAT_00472088 = iVar1;
    FUN_004079d6();
    iVar1 = DAT_00472088;
  }
  DAT_00472088 = iVar1;
  return DAT_00472088;
}


