<?php

use Ibexa\Bundle\RepositoryInstaller\Installer\CoreInstaller;

final class InstallerWithMixedArguments extends CoreInstaller
{
    public function __construct(object $db, object $schemaBuilder, ?object $taggedMigrationsRunner = null)
    {
        parent::__construct($db, $schemaBuilder, taggedMigrationsRunner: $taggedMigrationsRunner, doctrineMigrationsEnabled: true);
    }
}

?>
-----
<?php

use Ibexa\Bundle\RepositoryInstaller\Installer\CoreInstaller;

final class InstallerWithMixedArguments extends CoreInstaller
{
    public function __construct(object $db, ?object $taggedMigrationsRunner = null)
    {
        parent::__construct($db, taggedMigrationsRunner: $taggedMigrationsRunner);
    }
}

?>
