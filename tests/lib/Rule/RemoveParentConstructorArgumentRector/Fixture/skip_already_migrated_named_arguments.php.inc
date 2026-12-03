<?php

use Ibexa\Bundle\RepositoryInstaller\Installer\CoreInstaller;

final class AlreadyMigratedInstallerWithNamedArguments extends CoreInstaller
{
    public function __construct(object $db, ?object $taggedMigrationsRunner = null)
    {
        parent::__construct(taggedMigrationsRunner: $taggedMigrationsRunner, db: $db);
    }
}

?>
