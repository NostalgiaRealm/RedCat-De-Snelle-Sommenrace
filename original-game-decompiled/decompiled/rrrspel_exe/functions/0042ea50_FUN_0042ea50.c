
/* ==== FUN_0042ea50 @ 0042ea50 ==== 
 * signature: undefined __stdcall FUN_0042ea50(void)
 * body: 0042ea50-0042ebcf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ea50(void)

{
  int iVar1;
  bool bVar2;
  
  DAT_004a9870 = 0;
  iVar1 = DAT_004dd324 * 0x12e;
  bVar2 = DAT_004dd3b8 != 0;
  *(undefined4 *)(&DAT_0048a8ca + iVar1) = 0x3f800000;
  if (bVar2) {
    *(float *)(&DAT_0048a85e + iVar1) = *(float *)(&DAT_0048a85e + iVar1) * 1.3;
    *(float *)(&DAT_0048a862 + iVar1) = *(float *)(&DAT_0048a862 + iVar1) * 1.1;
    *(float *)(&DAT_0048a85a + iVar1) = *(float *)(&DAT_0048a85a + iVar1) * 1.1;
  }
  if (DAT_004dd3bc != 0) {
    *(float *)(&DAT_0048a83a + iVar1) = *(float *)(&DAT_0048a83a + iVar1) * 1.2;
    *(float *)(&DAT_0048a842 + iVar1) = *(float *)(&DAT_0048a842 + iVar1) * 1.2;
    *(float *)(&DAT_0048a846 + iVar1) = *(float *)(&DAT_0048a846 + iVar1) * 1.2;
    *(float *)(&DAT_0048a84e + iVar1) = *(float *)(&DAT_0048a84e + iVar1) * 1.2;
  }
  if (DAT_004dd3c4 != 0) {
    DAT_004a9870 = 1;
  }
  if (DAT_004dd3c8 != 0) {
    *(undefined4 *)(&DAT_0048a86a + iVar1) = *(undefined4 *)(&DAT_0048a89a + iVar1);
    *(undefined4 *)(&DAT_0048a86e + iVar1) = *(undefined4 *)(&DAT_0048a89e + iVar1);
    *(undefined4 *)(&DAT_0048a872 + iVar1) = *(undefined4 *)(&DAT_0048a8a2 + iVar1);
    *(undefined4 *)(&DAT_0048a876 + iVar1) = *(undefined4 *)(&DAT_0048a8a6 + iVar1);
    *(undefined4 *)(&DAT_0048a87a + iVar1) = *(undefined4 *)(&DAT_0048a8aa + iVar1);
    *(undefined4 *)(&DAT_0048a87e + iVar1) = *(undefined4 *)(&DAT_0048a8ae + iVar1);
    *(undefined4 *)(&DAT_0048a882 + iVar1) = *(undefined4 *)(&DAT_0048a8b2 + iVar1);
    *(undefined4 *)(&DAT_0048a886 + iVar1) = *(undefined4 *)(&DAT_0048a8b6 + iVar1);
    *(undefined4 *)(&DAT_0048a886 + iVar1) = *(undefined4 *)(&DAT_0048a8b6 + iVar1);
    *(undefined4 *)(&DAT_0048a88a + iVar1) = *(undefined4 *)(&DAT_0048a8ba + iVar1);
    *(undefined4 *)(&DAT_0048a88e + iVar1) = *(undefined4 *)(&DAT_0048a8be + iVar1);
  }
  if (DAT_004dd3c0 != 0) {
    DAT_004dd334 = 100;
  }
  _DAT_004dd1ac = *(undefined4 *)(&DAT_0048a8ca + iVar1);
  return;
}


