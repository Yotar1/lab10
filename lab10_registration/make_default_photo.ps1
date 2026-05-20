New-Item -ItemType Directory -Force "$PSScriptRoot\resources" | Out-Null
Add-Type -AssemblyName System.Drawing
$bmp = New-Object System.Drawing.Bitmap 150, 150
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.Clear([System.Drawing.Color]::FromArgb(70, 90, 110))
$font = New-Object System.Drawing.Font('Arial', 14)
$brush = New-Object System.Drawing.SolidBrush ([System.Drawing.Color]::White)
$g.DrawString('Photo', $font, $brush, 45, 65)
$g.Dispose()
$font.Dispose()
$brush.Dispose()
$out = Join-Path $PSScriptRoot 'resources\default_avatar.png'
$bmp.Save($out, [System.Drawing.Imaging.ImageFormat]::Png)
$bmp.Dispose()
Write-Host "Created $out"
