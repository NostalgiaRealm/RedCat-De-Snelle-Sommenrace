
/* ==== FUN_0041ee40 @ 0041ee40 ==== 
 * signature: int __stdcall FUN_0041ee40(undefined4 param_1)
 * body: 0041ee40-0041ee9e
 */

int FUN_0041ee40(undefined4 param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  char local_64 [100];
  
  iVar3 = 1;
  while( true ) {
    pbVar1 = DAT_00477444;
    if (DAT_00477444 == (byte *)0x0) {
      pbVar1 = &DAT_0045b3e4;
    }
    FUN_0044e295(local_64,99,pbVar1);
    uVar2 = FUN_00425ae0(local_64,&param_1);
    if ((char)uVar2 == '\0') break;
    iVar3 = iVar3 + 1;
    if (9 < iVar3) {
      return 0;
    }
  }
  return iVar3 + -1;
}


