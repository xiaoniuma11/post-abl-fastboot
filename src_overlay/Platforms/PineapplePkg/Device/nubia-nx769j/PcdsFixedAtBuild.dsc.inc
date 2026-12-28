[PcdsFixedAtBuild.common]
  gArmTokenSpaceGuid.PcdSystemMemorySize|0x300000000        # 12GB Size (SM8650P_12+256_22)

  # BOE NT36536E 3840x2560 Dual-DSI Display
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferWidth|3840
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferHeight|2560

  # SMBIOS Info (Lenovo NX769JFU / nx769j)
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemBrand|"Lenovo"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailSku|"NX769JFU"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailModel|"Lenovo Legion Tab (NX769J)"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemModel|"NX769JFU"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosBoardModel|"nx769j"

  gAndromedaPkgTokenSpaceGuid.PcdABLProduct|"nx769j"

  # Lenovo OEM platform capabilities (NX769JFU has oemowninfo + RPMB region + BoardIdDxe + UnlockSN + Wi-Fi-only)
  gQcomTokenSpaceGuid.PcdOemLenovoHasOemOwnInfo|TRUE
  gQcomTokenSpaceGuid.PcdOemLenovoHasRpmbRegion|TRUE
  gQcomTokenSpaceGuid.PcdOemLenovoHasBoardIdDxe|TRUE
  gQcomTokenSpaceGuid.PcdOemLenovoHasBlUnlockSn|TRUE
  gQcomTokenSpaceGuid.PcdOemReportWifiOnlyNoImei|TRUE
  gAndromedaPkgTokenSpaceGuid.PcdBootHwWdogGuard|FALSE

[PcdsDynamicDefault.common]
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoHorizontalResolution|3840
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoVerticalResolution|2560
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoHorizontalResolution|3840
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoVerticalResolution|2560
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutColumn|480  # 3840 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutRow|134     # 2560 / 19
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutColumn|480       # 3840 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutRow|134          # 2560 / 19
