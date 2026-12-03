<?php

use Ibexa\Bundle\RepositoryInstaller\Installer\CoreInstaller;

final class InstallerWithNamedArguments extends CoreInstaller
{
    public function __construct(object $db, object $schemaBuilder, ?object $taggedMigrationsRunner = null)
    {
        parent::__construct(
            taggedMigrationsRunner: $taggedMigrationsRunner,
            doctrineMigrationsEnabled: true,
            db: $db,
            schemaBuilder: $schemaBuilder
        );
    }
}

?>
-----
<?php

use Ibexa\Bundle\RepositoryInstaller\Installer\CoreInstaller;

final class InstallerWithNamedArguments extends CoreInstaller
{
    public function __construct(object $db, ?object $taggedMigrationsRunner = null)
    {
        parent::__construct(
            taggedMigrationsRunner: $taggedMigrationsRunner,
            db: $db
        );
    }
}

?>
