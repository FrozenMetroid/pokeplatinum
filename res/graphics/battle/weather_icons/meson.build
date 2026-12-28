weather_icons = files(
  'rain.png',
  'sun.png',
  'sandstorm.png',
  'hail.png',
  'fog.png',
)

battle_sprites += [
  nclr_gen.process(
    weather_icons,
    preserve_path_from: base_directory,
    extra_args: [ '-nopad', '-invertsize', '-pcmp', '-bitdepth', '4' ],
  ),

  ncgr_lz_gen.process(
    weather_icons,
    preserve_path_from: base_directory,
    extra_args: [ '-bitdepth', '4', '-clobbersize' ],
  ),

  ncer_lz_gen.process(files('cell.json'), preserve_path_from: base_directory),
]