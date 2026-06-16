For at dette skal virke skal man sikre sig at virtualisering virker i BIOS hvis det ikke er gjort skal dette gøres.

Gå nu til din Shell

Proxmox gui : PVE (hostname / node) → shell

her skal der navnigeres til filen cmdline under kernel

Brug det skrive tool der passer for dig

**nano /etc/kernel/cmdline**

Filen konfigurer kernel parametere og der vil nok stå noget i lignede det her i filen allerede:

**root=ZFS= rpool/ROOT/pve-1 boot=zfs**

Der skal tilføjes ”intel_iommu=on”

**root=ZFS= rpool/ROOT/pve-1 boot=zfs** **intel_iommu=on**

Hvis det nu var et AMD system skulle det så være ”amd_iommu=on” i stedet

Gem filen og gå ud af den.

Nu skal filen modules ændres i.

**nano /etc/modules**

Her skal dette tilføjes:

**vfio**

**vfio_iommu_type1**

**vfio_pci**

**vfio_virqfd**

gem filen og luk shell

nu gå til ubuntu-serveren (AP) og gå til hardware

her tilføjes pci device

hardware → add → Pci device → raw PCI → dropdown menu

her vælges intel wifi modulet

**00.14.03**

måden man finder det på at i shell på PVE noden hvor man skriver denne kommando

**lspci -nn**