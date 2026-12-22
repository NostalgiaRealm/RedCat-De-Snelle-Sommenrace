
/* ==== FUN_0049d110 @ 0049d110 ==== 
 * signature: uint * __cdecl FUN_0049d110(uint param_1, uint * param_2, size_t param_3)
 * body: 0049d110-0049d1e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_0049d110(uint param_1,uint *param_2,size_t param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint *puVar4;
  uint local_10c [65];
  LPSTR local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    DVar2 = GetCurrentDirectoryA(0x104,(LPSTR)local_10c);
  }
  else {
    iVar1 = FUN_0049d1e1(param_1);
    if (iVar1 == 0) {
      _DAT_00540b38 = 0xd;
      DAT_00540b3c = 0xf;
      return (uint *)0x0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar3 + '@'));
    DVar2 = GetFullPathNameA((LPCSTR)&param_1,0x104,(LPSTR)local_10c,&local_8);
  }
  if ((DVar2 != 0) && (uVar3 = DVar2 + 1, uVar3 < 0x105)) {
    if (param_2 == (uint *)0x0) {
      if ((int)uVar3 <= (int)param_3) {
        uVar3 = param_3;
      }
      puVar4 = _malloc(uVar3);
      if (puVar4 != (uint *)0x0) {
LAB_0049d1cd:
        puVar4 = FUN_00495c60(puVar4,local_10c);
        return puVar4;
      }
      _DAT_00540b38 = 0xc;
    }
    else {
      puVar4 = param_2;
      if ((int)uVar3 <= (int)param_3) goto LAB_0049d1cd;
      _DAT_00540b38 = 0x22;
    }
  }
  return (uint *)0x0;
}


